"""
servo_motion/teleop_jog_node.py
━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━
Keyboard teleoperation node for SERVO gantry.
Reads keyboard in raw mode (no Enter needed).
Calls /servo/jog service for every key press.
Shows live encoder counts + mm on terminal.
Sets home with 'h'.

KEY MAP
────────────────────────────────────────────
  e  ─ Enable drive (SERVO ON)
  q  ─ Quit / disable

  X axis
  ──────
  a  ─ X −  (step left)
  d  ─ X +  (step right)
  A  ─ X − large step
  D  ─ X + large step

  Y axis
  ──────
  w  ─ Y +  (step forward)
  s  ─ Y −  (step back)
  W  ─ Y + large step
  S  ─ Y − large step

  Z axis
  ──────
  r  ─ Z +  (step up)
  f  ─ Z −  (step down)
  R  ─ Z + large step
  F  ─ Z − large step

  HOME / CONTROL
  ──────────────
  h  ─ Set current position as HOME (zero)
  H  ─ Return to HOME (0,0,0 mm)
  1  ─ Jog step = 0.1 mm
  2  ─ Jog step = 1.0 mm
  3  ─ Jog step = 5.0 mm
  4  ─ Jog step = 10.0 mm
  +  ─ Feed rate +10 mm/s
  -  ─ Feed rate −10 mm/s
  SPACE ─ HALT
  CTRL+C ─ Exit
━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━
"""
import sys
import os
import tty
import termios
import threading
import time

import rclpy
from rclpy.node import Node
from rclpy.executors import MultiThreadedExecutor
from rclpy.action import ActionClient
from rclpy.qos import QoSProfile, ReliabilityPolicy, HistoryPolicy

from std_srvs.srv import Trigger
from servo_interfaces.srv import Jog, SetMode
from servo_interfaces.msg import AxisFeedback, DriveStatus
from servo_interfaces.action import MoveTo


SENSOR_QOS = QoSProfile(
    reliability=ReliabilityPolicy.BEST_EFFORT,
    history=HistoryPolicy.KEEP_LAST, depth=10)


# ── Terminal colours ──────────────────────────────────────────────────────────
GRN  = '\033[92m'; RED  = '\033[91m'; YEL  = '\033[93m'
BLU  = '\033[94m'; CYN  = '\033[96m'; WHT  = '\033[97m'; RST  = '\033[0m'
BOLD = '\033[1m';  DIM  = '\033[2m';  CLR  = '\033[2J\033[H'


class TeleopJogNode(Node):
    def __init__(self):
        super().__init__('teleop_jog_node')

        # ── Parameters ──────────────────────────────────────────────────────
        self.declare_parameter('jog_step_mm',   1.0)    # default step
        self.declare_parameter('max_feed_mm_s', 200.0)  # maximum feed rate
        self.declare_parameter('large_factor',  5.0)    # large step multiplier
        self.declare_parameter('num_axes',      3)

        self._step      = self.get_parameter('jog_step_mm').value
        self._max_feed  = self.get_parameter('max_feed_mm_s').value
        self._large     = self.get_parameter('large_factor').value
        self._axes      = self.get_parameter('num_axes').value

        # ── State ────────────────────────────────────────────────────────────
        self._speed_pct = 50                  # default speed percentage (50%)
        self._feed     = (self._speed_pct / 100.0) * self._max_feed
        self._pos_mm   = [0.0, 0.0, 0.0]     # [X, Y, Z] in mm
        self._vel_mm   = [0.0, 0.0, 0.0]     # velocity mm/s
        self._raw_cnt  = [0, 0, 0]            # raw encoder counts
        self._sw       = [0, 0, 0]            # statuswords
        self._servo_on = False
        self._halted   = False
        self._sto      = False
        self._ec_state = 'UNKNOWN'
        self._busy     = False                # jog in progress
        self._last_key = ''
        self._last_msg = ''
        self._home_raw = [0, 0, 0]           # raw counts at home
        self._lock     = threading.Lock()

        # ── Service clients ─────────────────────────────────────────────────
        self._cli_enable  = self.create_client(Trigger,  '/servo/enable_drive')
        self._cli_disable = self.create_client(Trigger,  '/servo/disable_drive')
        self._cli_halt    = self.create_client(Trigger,  '/servo/halt')
        self._cli_re_en   = self.create_client(Trigger,  '/servo/re_enable')
        self._cli_set_home= self.create_client(Trigger,  '/servo/set_home')
        self._cli_jog     = self.create_client(Jog,      '/servo/jog')
        self._cli_mode    = self.create_client(SetMode,  '/servo/set_mode')

        # ── Action client: go_home ───────────────────────────────────────────
        self._cli_go_home = ActionClient(self, MoveTo, '/servo/go_home')

        # ── Subscribers ─────────────────────────────────────────────────────
        self.create_subscription(
            AxisFeedback, '/servo/axis_feedback', self._cb_axis_feedback, SENSOR_QOS)
        self.create_subscription(
            DriveStatus, '/servo/drive_status', self._cb_drive, 10)
        from std_msgs.msg import String
        self.create_subscription(
            String, '/servo/ethercat_state', self._cb_ec, 10)

        self.get_logger().info('teleop_jog_node started.')

    # ── Subscribers ──────────────────────────────────────────────────────────
    def _cb_axis_feedback(self, msg: AxisFeedback):
        with self._lock:
            self._pos_mm = [msg.pos_x_mm, msg.pos_y_mm, msg.pos_z_mm]
            self._vel_mm = [msg.vel_x_mm_s, msg.vel_y_mm_s, msg.vel_z_mm_s]
            self._raw_cnt = [msg.enc_x, msg.enc_y, msg.enc_z]
            self._sw      = [msg.sw_x,  msg.sw_y,  msg.sw_z]

    def _cb_drive(self, msg: DriveStatus):
        with self._lock:
            self._servo_on = msg.servo_on
            self._halted   = msg.halted
            self._sto      = msg.sto

    def _cb_ec(self, msg):
        with self._lock:
            self._ec_state = msg.data

    # ── Jog commands ─────────────────────────────────────────────────────────
    def _jog(self, axis: str, dist: float):
        # Auto-reset stuck busy flag after 35 seconds
        if self._busy:
            if hasattr(self, '_busy_since') and time.time() - self._busy_since > 35.0:
                self._busy = False
                self._last_msg = f'{YEL}[busy timeout — reset]{RST}'
            else:
                self._last_msg = f'{YEL}[busy — wait]{RST}'
                return
        if not self._srv_ready(self._cli_jog, '/servo/jog'):
            return
        req = Jog.Request()
        req.axis      = axis
        req.dist_mm   = dist
        req.feed_mm_s = self._feed
        self._busy = True
        self._busy_since = time.time()
        fut = self._cli_jog.call_async(req)
        fut.add_done_callback(self._jog_done)

    def _jog_done(self, future):
        self._busy = False
        try:
            res = future.result()
            if res.success:
                self._last_msg = f'{GRN}Jog OK  {RST}→ {res.final_pos_mm:.3f} mm'
            else:
                self._last_msg = f'{RED}Jog FAIL — enable drive first [e]{RST}'
        except Exception as e:
            self._last_msg = f'{RED}Jog ERR: {e}{RST}'

    # ── Control commands ──────────────────────────────────────────────────────
    def _enable(self):
        self._call_trigger(self._cli_enable, '/servo/enable_drive', 'Enabling...')

    def _halt(self):
        self._call_trigger(self._cli_halt, '/servo/halt', 'HALT!')

    def _set_home(self):
        self._call_trigger(self._cli_set_home, '/servo/set_home', 'Home set at current pos')

    def _return_home(self):
        if not self._cli_go_home.wait_for_server(timeout_sec=2.0):
            self._last_msg = f'{RED}go_home action not ready{RST}'
            return
        goal = MoveTo.Goal()
        goal.target_x = 0.0; goal.target_y = 0.0; goal.target_z = 0.0
        goal.feed_mm_s = self._feed; goal.label = 'RETURN_HOME'
        self._cli_go_home.send_goal_async(goal)
        self._last_msg = f'{YEL}→ Returning to HOME (0,0,0){RST}'

    def _call_trigger(self, cli, name, msg_ok):
        if not self._srv_ready(cli, name): return
        fut = cli.call_async(Trigger.Request())
        def _done(f):
            try:
                r = f.result()
                self._last_msg = (f'{GRN}{msg_ok}{RST}' if r.success
                                  else f'{RED}FAIL: {r.message}{RST}')
            except Exception as e:
                self._last_msg = f'{RED}ERR: {e}{RST}'
        fut.add_done_callback(_done)

    def _srv_ready(self, cli, name) -> bool:
        if not cli.wait_for_service(timeout_sec=0.3):
            self._last_msg = f'{RED}{name} not ready{RST}'
            return False
        return True

    # ── Key handler ───────────────────────────────────────────────────────────
    def handle_key(self, key: str):
        self._last_key = repr(key)
        s = self._step
        L = s * self._large

        # Steps
        if   key == '1': self._step = 0.1;  self._last_msg = f'Step = 0.1 mm'
        elif key == '2': self._step = 1.0;  self._last_msg = f'Step = 1.0 mm'
        elif key == '3': self._step = 5.0;  self._last_msg = f'Step = 5.0 mm'
        elif key == '4': self._step = 10.0; self._last_msg = f'Step = 10.0 mm'

        # Speed Percentages
        elif key == '5': self._speed_pct = 50;  self._last_msg = f'Speed = 50%'
        elif key == '6': self._speed_pct = 60;  self._last_msg = f'Speed = 60%'
        elif key == '7': self._speed_pct = 70;  self._last_msg = f'Speed = 70%'
        elif key == '8': self._speed_pct = 80;  self._last_msg = f'Speed = 80%'
        elif key == '9': self._speed_pct = 90;  self._last_msg = f'Speed = 90%'
        elif key == '0': self._speed_pct = 100; self._last_msg = f'Speed = 100%'
        elif key == '+': self._speed_pct = min(100, self._speed_pct + 10); self._last_msg = f'Speed = {self._speed_pct}%'
        elif key == '-': self._speed_pct = max(10,  self._speed_pct - 10); self._last_msg = f'Speed = {self._speed_pct}%'

        # Calculate feed rate based on speed percentage
        self._feed = (self._speed_pct / 100.0) * self._max_feed

        # X jog
        if key == 'd': self._jog('X', +s)
        elif key == 'a': self._jog('X', -s)
        elif key == 'D': self._jog('X', +L)
        elif key == 'A': self._jog('X', -L)

        # Y jog
        elif key == 'w': self._jog('Y', +s)
        elif key == 's': self._jog('Y', -s)
        elif key == 'W': self._jog('Y', +L)
        elif key == 'S': self._jog('Y', -L)

        # Z jog
        elif key == 'r': self._jog('Z', +s)
        elif key == 'f': self._jog('Z', -s)
        elif key == 'R': self._jog('Z', +L)
        elif key == 'F': self._jog('Z', -L)

        # Control
        elif key == 'e':     self._enable()
        elif key == ' ':     self._halt()
        elif key == 'h':     self._set_home()
        elif key == 'H':     self._return_home()
        elif key in ('q', '\x03'): return False   # quit

        return True   # continue

    # ── Terminal display ──────────────────────────────────────────────────────
    def print_screen(self):
        with self._lock:
            px, py, pz = self._pos_mm
            vx, vy, vz = self._vel_mm
            rx, ry, rz = self._raw_cnt
            sw = self._sw
            servo_on = self._servo_on
            halted   = self._halted
            sto      = self._sto
            ec       = self._ec_state

        lamp_srv = f'{GRN}● ON {RST}' if servo_on else f'{RED}○ OFF{RST}'
        lamp_hlt = f'{YEL}⚠ HALTED {RST}' if halted else ''
        lamp_sto = f'{RED}🛑 STO   {RST}' if sto    else ''
        lamp_ec  = f'{GRN}{ec}{RST}' if ec == 'OP' else f'{RED}{ec}{RST}'

        moving_x = abs(vx) > 0.01
        moving_y = abs(vy) > 0.01
        moving_z = abs(vz) > 0.01

        def axis_line(label, mm, vel, raw, sw_val, moving):
            arrow = f'{GRN}►{RST}' if moving else ' '
            return (
                f'  {BOLD}{label}{RST}  '
                f'{CYN}{mm:+10.4f}{RST} mm   '
                f'{DIM}vel {vel:+7.3f} mm/s{RST}   '
                f'raw={WHT}{raw:10d}{RST}  '
                f'SW=0x{sw_val:04X}  {arrow}')

        print(f'{CLR}'
              f'{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}\n'
              f'  SERVO Gantry Teleop   EtherCAT: {lamp_ec}   Drive: {lamp_srv} {lamp_hlt}{lamp_sto}\n'
              f'{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}\n'
              f'{axis_line("X", px, vx, rx, sw[0], moving_x)}\n'
              f'{axis_line("Y", py, vy, ry, sw[1], moving_y)}\n'
              f'{axis_line("Z", pz, vz, rz, sw[2], moving_z)}\n'
              f'{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}\n'
              f'  Step: {BOLD}{self._step:5.1f}{RST} mm    Speed: {BOLD}{self._speed_pct:3d}%{RST} ({self._feed:5.1f} mm/s)   '
              f'Last key: {DIM}{self._last_key}{RST}\n'
              f'  {self._last_msg:<60}\n'
              f'{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}\n'
              f'  {DIM}[e]Enable  [a/d]X  [w/s]Y  [r/f]Z  UPPER=×{self._large:.0f}  \n'
              f'  [h]SetHome [H]GoHome [1-4]Step [5-0/+-]Speed [SPACE]Halt [q]Quit{RST}\n',
              end='', flush=True)


# ── Main: keyboard loop ───────────────────────────────────────────────────────
def get_key(settings):
    tty.setraw(sys.stdin.fileno())
    key = sys.stdin.read(1)
    termios.tcsetattr(sys.stdin, termios.TCSADRAIN, settings)
    return key


def main(args=None):
    rclpy.init(args=args)
    node = TeleopJogNode()

    executor = MultiThreadedExecutor()
    executor.add_node(node)
    spin_thread = threading.Thread(target=executor.spin, daemon=True)
    spin_thread.start()

    # Give subscribers time to connect
    time.sleep(1.0)

    # Auto-enable drives on startup
    print(f'{BOLD}Waiting for servo system ...{RST}')
    if node._cli_enable.wait_for_service(timeout_sec=10.0):
        print(f'{BOLD}Auto-enabling drives ...{RST}')
        node._enable()
        time.sleep(1.5)   # Give enable sequence time to complete
    else:
        print(f'{RED}Warning: /servo/enable_drive not available{RST}')

    settings = termios.tcgetattr(sys.stdin)
    print(f'{CLR}{BOLD}SERVO Teleop Jog — ready!{RST}\n')

    try:
        while rclpy.ok():
            node.print_screen()
            key = get_key(settings)
            if not node.handle_key(key):
                break
            time.sleep(0.02)   # 50 Hz display refresh max
    except Exception as e:
        print(f'\n{RED}Error: {e}{RST}')
    finally:
        termios.tcsetattr(sys.stdin, termios.TCSADRAIN, settings)
        print(f'\n{YEL}Teleop exited.{RST}\n')
        node.destroy_node()
        executor.shutdown()
        if rclpy.ok():
            rclpy.shutdown()
        spin_thread.join(timeout=1.0)


if __name__ == '__main__':
    main()
