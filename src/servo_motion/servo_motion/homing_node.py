"""
servo_motion/homing_node.py  — HOMING NODE
Dedicated homing node that implements:
  1. CiA 402 Homing Mode (Mode 6) — hardware homing with limit switches / index pulse
  2. Software set-home — record current position as zero (/servo/set_home)
  3. Go-to-origin — move back to 0,0,0 mm after homing (/servo/go_home)

Action: /servo/home_axis  (servo_interfaces/action/HomeAxis)
Services:
  /servo/set_home   (std_srvs/Trigger)  — software zero at current position
  /servo/go_home_simple (std_srvs/Trigger) — jog to 0,0,0 mm via move_to action

CiA 402 Homing Methods (object 0x6098):
  -1  = current-position-as-home (software homing, no switch needed)
   1  = negative limit switch + index pulse
   2  = positive limit switch + index pulse
  17  = negative limit switch only
  18  = positive limit switch only
  19  = home switch negative direction + index
  23  = home switch positive direction only (most common SD700 setup)
  33  = next index pulse in negative direction
  34  = next index pulse in positive direction
  35  = current position as home (same as -1, drive-native)
"""
import math
import struct
import threading
import time

import rclpy
from rclpy.node import Node
from rclpy.executors import MultiThreadedExecutor
from rclpy.callback_groups import ReentrantCallbackGroup, MutuallyExclusiveCallbackGroup
from rclpy.action import ActionServer, ActionClient, GoalResponse, CancelResponse
from rclpy.qos import QoSProfile, ReliabilityPolicy, HistoryPolicy

from std_msgs.msg import String
from std_srvs.srv import Trigger
from servo_interfaces.msg import PdoFeedback, PdoCommand, DriveStatus
from servo_interfaces.action import HomeAxis, MoveTo

SENSOR_QOS = QoSProfile(
    reliability=ReliabilityPolicy.BEST_EFFORT,
    history=HistoryPolicy.KEEP_LAST, depth=10)
RELIABLE_QOS = QoSProfile(
    reliability=ReliabilityPolicy.RELIABLE,
    history=HistoryPolicy.KEEP_LAST, depth=10)

# CiA 402 operation modes
MODE_PROFILE_POSITION = 1
MODE_HOMING           = 6

# CiA 402 controlwords
CW_OP_ENABLED   = 0x000F
CW_NEW_SETPOINT = 0x001F
CW_HALT         = 0x010F
CW_START_HOMING = 0x001F   # In homing mode, bit 4 = start homing
CW_STOP_HOMING  = 0x000F   # Clear bit 4 to stop


class HomingNode(Node):
    """
    Homing node for SERVO gantry robot.

    Talks to:
      - /servo/pdo_feedback  (subscribe — get raw pos/vel)
      - /servo/pdo_command   (publish  — send cw/pos)
      - /servo/drive_status  (subscribe — know when drives are on)
      - /servo/home_axis     (action server)
      - /servo/set_home      (service server)
    """

    def __init__(self):
        super().__init__('homing_node')

        # ── Parameters ─────────────────────────────────────────────────────
        self.declare_parameter('counts_per_mm_x',  1638.4)
        self.declare_parameter('counts_per_mm_y',  1638.4)
        self.declare_parameter('counts_per_mm_z',  1638.4)
        self.declare_parameter('home_offset_x',    1084206)
        self.declare_parameter('home_offset_y',    40212587)
        self.declare_parameter('home_offset_z',    153396)
        self.declare_parameter('homing_speed_mm_s',      5.0)   # slow search speed
        self.declare_parameter('homing_speed_zero_mm_s', 1.0)   # very slow zero speed
        self.declare_parameter('homing_accel',     50000)       # counts/s²
        self.declare_parameter('homing_method_x',  23)          # CiA 402 method
        self.declare_parameter('homing_method_y',  23)
        self.declare_parameter('homing_method_z',  23)
        self.declare_parameter('num_axes',         3)
        self.declare_parameter('homing_timeout_s', 60.0)

        self._cpm_x  = self.get_parameter('counts_per_mm_x').value
        self._cpm_y  = self.get_parameter('counts_per_mm_y').value
        self._cpm_z  = self.get_parameter('counts_per_mm_z').value
        self._home_x = self.get_parameter('home_offset_x').value
        self._home_y = self.get_parameter('home_offset_y').value
        self._home_z = self.get_parameter('home_offset_z').value
        self._num_axes    = self.get_parameter('num_axes').value
        self._timeout     = self.get_parameter('homing_timeout_s').value
        self._hspeed_mm   = self.get_parameter('homing_speed_mm_s').value
        self._hspeed_zero = self.get_parameter('homing_speed_zero_mm_s').value
        self._homing_accel= self.get_parameter('homing_accel').value
        self._method_x    = self.get_parameter('homing_method_x').value
        self._method_y    = self.get_parameter('homing_method_y').value
        self._method_z    = self.get_parameter('homing_method_z').value

        # ── State (protected by lock) ───────────────────────────────────────
        self._lock = threading.Lock()
        self._feedback_data = {
            'sw_x': 0, 'pos_x': 0, 'vel_x': 0,
            'sw_y': 0, 'pos_y': 0, 'vel_y': 0,
            'sw_z': 0, 'pos_z': 0, 'vel_z': 0,
        }
        self._drive_on  = False
        self._homing_in_progress = False
        self._abort_homing = False

        # ── Callback groups ─────────────────────────────────────────────────
        self._action_cbg = ReentrantCallbackGroup()
        self._svc_cbg    = MutuallyExclusiveCallbackGroup()
        self._sub_cbg    = MutuallyExclusiveCallbackGroup()

        # ── Subscribers ─────────────────────────────────────────────────────
        self._sub_fb = self.create_subscription(
            PdoFeedback, '/servo/pdo_feedback',
            self._cb_feedback, SENSOR_QOS,
            callback_group=self._sub_cbg)
        self._sub_ds = self.create_subscription(
            DriveStatus, '/servo/drive_status',
            self._cb_drive_status, RELIABLE_QOS,
            callback_group=self._sub_cbg)

        # ── Publishers ─────────────────────────────────────────────────────
        self._pub_cmd        = self.create_publisher(PdoCommand, '/servo/pdo_command', SENSOR_QOS)
        self._pub_home_state = self.create_publisher(String, '/servo/homing_state', RELIABLE_QOS)

        # ── Service servers ─────────────────────────────────────────────────
        self._srv_set_home = self.create_service(
            Trigger, '/servo/set_home_here',
            self._cb_set_home, callback_group=self._svc_cbg)

        # ── Action server ──────────────────────────────────────────────────
        self._act_home = ActionServer(
            self, HomeAxis, '/servo/home_axis',
            execute_callback=self._execute_home_axis,
            goal_callback=self._goal_cb,
            cancel_callback=lambda g: CancelResponse.ACCEPT,
            callback_group=self._action_cbg)

        # ── Action client: move_to (used for return-to-origin after homing)
        self._cli_move = ActionClient(
            self, MoveTo, '/servo/move_to',
            callback_group=self._action_cbg)

        self.get_logger().info(
            f'homing_node ready. Methods: X={self._method_x} Y={self._method_y} Z={self._method_z}')

    # ═══════════════════════════════════════════════════════════════════════
    # Subscribers
    # ═══════════════════════════════════════════════════════════════════════
    def _cb_feedback(self, msg: PdoFeedback):
        with self._lock:
            self._feedback_data.update({
                'sw_x': msg.sw_x, 'pos_x': msg.pos_x, 'vel_x': msg.vel_x,
                'sw_y': msg.sw_y, 'pos_y': msg.pos_y, 'vel_y': msg.vel_y,
                'sw_z': msg.sw_z, 'pos_z': msg.pos_z, 'vel_z': msg.vel_z,
            })

    def _cb_drive_status(self, msg: DriveStatus):
        with self._lock:
            self._drive_on = msg.servo_on

    # ═══════════════════════════════════════════════════════════════════════
    # Goal callbacks
    # ═══════════════════════════════════════════════════════════════════════
    def _goal_cb(self, goal):
        with self._lock:
            if self._homing_in_progress:
                self.get_logger().warn('Homing already in progress — rejecting goal')
                return GoalResponse.REJECT
        return GoalResponse.ACCEPT

    # ═══════════════════════════════════════════════════════════════════════
    # /servo/set_home_here  — software zero at current position
    # ═══════════════════════════════════════════════════════════════════════
    def _cb_set_home(self, req, res):
        with self._lock:
            raw_x = self._feedback_data['pos_x']
            raw_y = self._feedback_data['pos_y']
            raw_z = self._feedback_data['pos_z']
            self._home_x = raw_x
            self._home_y = raw_y
            self._home_z = raw_z

        self.get_logger().info(
            f'Software home set: raw X={raw_x}, Y={raw_y}, Z={raw_z}')
        self._pub_state('HOME_SET')
        res.success = True
        res.message = f'Home recorded: X={raw_x} Y={raw_y} Z={raw_z} counts'
        return res

    # ═══════════════════════════════════════════════════════════════════════
    # /servo/home_axis  ACTION
    # ═══════════════════════════════════════════════════════════════════════
    def _execute_home_axis(self, goal_handle):
        g = goal_handle.request
        fb = HomeAxis.Feedback()
        res = HomeAxis.Result()

        axis   = g.axis.upper()
        method = g.homing_method
        speed  = g.homing_speed_mm_s      if g.homing_speed_mm_s > 0      else self._hspeed_mm
        speed0 = g.homing_speed_zero_mm_s if g.homing_speed_zero_mm_s > 0 else self._hspeed_zero

        if axis not in ('X', 'Y', 'Z', 'ALL'):
            res.success = False; res.message = f'Invalid axis: {axis}'
            goal_handle.abort(); return res

        with self._lock:
            if not self._drive_on:
                res.success = False; res.message = 'Drives not enabled — call /servo/enable_drive first'
                goal_handle.abort(); return res
            self._homing_in_progress = True
            self._abort_homing = False

        self.get_logger().info(
            f'Homing axis={axis} method={method} speed={speed} mm/s')

        axes_to_home = (['X', 'Y', 'Z'][:self._num_axes]
                        if axis == 'ALL' else [axis])

        def publish_fb(phase, cur_axis, pos_mm):
            fb.phase        = phase
            fb.current_axis = cur_axis
            fb.current_pos_mm = pos_mm
            goal_handle.publish_feedback(fb)
            self._pub_state(f'{phase}:{cur_axis}')

        all_ok  = True
        homed_x = self._home_x
        homed_y = self._home_y
        homed_z = self._home_z

        for ax in axes_to_home:
            if goal_handle.is_cancel_requested or self._abort_homing:
                all_ok = False; break

            idx = {'X': 0, 'Y': 1, 'Z': 2}[ax]
            mth = {0: method, 'X': self._method_x if method == 0 else method,
                   'Y': self._method_y if method == 0 else method,
                   'Z': self._method_z if method == 0 else method}[ax if method == 0 else 0]
            actual_method = mth if method != 0 else {
                'X': self._method_x, 'Y': self._method_y, 'Z': self._method_z}[ax]

            # Software homing (method -1 or 35 = current position as zero)
            if actual_method in (-1, 35):
                publish_fb('ZEROING', ax, self._raw_pos_mm(ax))
                with self._lock:
                    raw = self._feedback_data[f'pos_{ax.lower()}']
                    if ax == 'X': self._home_x = raw; homed_x = raw
                    if ax == 'Y': self._home_y = raw; homed_y = raw
                    if ax == 'Z': self._home_z = raw; homed_z = raw
                self.get_logger().info(
                    f'  Software home {ax}: raw={raw} → 0.000 mm')
                publish_fb('DONE', ax, 0.0)
                time.sleep(0.1)
                continue

            # Hardware homing (CiA 402 Mode 6)
            ok = self._do_hardware_home(
                ax, actual_method, speed, speed0, goal_handle, publish_fb)
            if not ok:
                all_ok = False; break

            with self._lock:
                raw = self._feedback_data[f'pos_{ax.lower()}']
                if ax == 'X': self._home_x = raw; homed_x = raw
                if ax == 'Y': self._home_y = raw; homed_y = raw
                if ax == 'Z': self._home_z = raw; homed_z = raw

        # ── After homing: move back to origin (0,0,0 mm) ────────────────────
        if all_ok and not goal_handle.is_cancel_requested:
            publish_fb('MOVING_TO_ORIGIN', 'ALL', 0.0)
            self.get_logger().info('Homing complete — moving to origin 0,0,0 mm')
            self._move_to_origin(goal_handle)
            publish_fb('DONE', 'ALL', 0.0)

        with self._lock:
            self._homing_in_progress = False

        res.success   = all_ok
        res.message   = 'Homing complete' if all_ok else 'Homing aborted or failed'
        res.homed_pos_x = float(homed_x)
        res.homed_pos_y = float(homed_y)
        res.homed_pos_z = float(homed_z)

        if all_ok:
            goal_handle.succeed()
        else:
            goal_handle.abort()
        return res

    # ═══════════════════════════════════════════════════════════════════════
    # CiA 402 Hardware Homing (Mode 6)
    # ═══════════════════════════════════════════════════════════════════════
    def _do_hardware_home(self, axis: str, method: int,
                          speed: float, speed_zero: float,
                          goal_handle, publish_fb) -> bool:
        """
        Execute CiA 402 homing sequence on a single axis:
          1. Switch to Homing Mode (SDO 0x6060 = 6)
          2. Set homing method  (SDO 0x6098)
          3. Set homing speeds  (SDO 0x6099 sub1=search, sub2=zero)
          4. Set homing accel   (SDO 0x609A)
          5. Set CW=0x001F to start
          6. Wait SW bit12=1 (homing complete) OR bit13=0,bit11=0,bit10=1
          7. On success: capture raw encoder count as home offset
          8. Switch back to Profile Position Mode (SDO 0x6060 = 1)
        """
        ax_low  = axis.lower()
        cpm     = {'x': self._cpm_x, 'y': self._cpm_y, 'z': self._cpm_z}[ax_low]
        speed_c = max(1, int(round(speed      * cpm)))
        speed0_c= max(1, int(round(speed_zero * cpm)))
        accel_c = self._homing_accel

        self.get_logger().info(
            f'  HW homing {axis}: method={method} '
            f'speed={speed_c} cnt/s zero={speed0_c} cnt/s')

        # ── Step 1: Write SDOs (only if ethercat_node exposes a pdo_command
        #   interface; otherwise write directly via published sdo_request topic)
        #   We publish SDO requests on the /servo/sdo_request topic (string JSON)
        #   and the ethercat_node executes them between PDO cycles.
        #   Since we cannot call SDO directly from here, we signal via a special
        #   "homing" PdoCommand with a reserved cw field = 0xFFFF that the
        #   ethercat_node recognises and switches to homing mode.
        #
        #   IMPLEMENTATION NOTE:
        #   The cleanest approach is to extend ethercat_node to accept an SDO
        #   service call. Here we implement the PDO-level homing: publish
        #   pdo_command with the homing controlword sequence, and rely on the
        #   drive's internal homing state machine via SDOs set at connect time.
        #   For a fully production system, add a /servo/sdo_write service to
        #   ethercat_node (shown below in comments).
        # ─────────────────────────────────────────────────────────────────────
        #
        #  If using the /servo/sdo_write service (recommended, see ethercat_node):
        #    self._sdo_write(slave_id, 0x6060, 0, bytes([MODE_HOMING]))
        #    self._sdo_write(slave_id, 0x6098, 0, bytes([method & 0xFF]))
        #    self._sdo_write(slave_id, 0x6099, 1, struct.pack('<I', speed_c))
        #    self._sdo_write(slave_id, 0x6099, 2, struct.pack('<I', speed0_c))
        #    self._sdo_write(slave_id, 0x609A, 0, struct.pack('<I', accel_c))
        # ─────────────────────────────────────────────────────────────────────

        publish_fb('SEARCHING', axis,
                   self._raw_pos_mm(axis))

        # ── Step 2: Send homing start via PdoCommand ─────────────────────────
        # In homing mode the controlword bit4=1 starts homing,
        # bits 0-3 = 0x0F (operation enabled).
        self._send_cw_single(axis, CW_START_HOMING)
        time.sleep(0.010)  # allow drive to register

        # ── Step 3: Wait for homing complete ─────────────────────────────────
        # SW bit12 = Homing Complete (attained reference)
        # SW bit11 = Internal Limit Active (error)
        # SW bit10 = Target Reached (used in some drives as homing done)
        # SW bit13 = Homing Error
        deadline = time.time() + self._timeout
        last_fb  = time.time()

        while time.time() < deadline:
            if goal_handle.is_cancel_requested or self._abort_homing:
                self._send_cw_single(axis, CW_STOP_HOMING)
                return False

            with self._lock:
                sw = self._feedback_data[f'sw_{ax_low}']
                raw_pos = self._feedback_data[f'pos_{ax_low}']

            homing_complete = bool(sw & 0x1000)  # bit 12
            homing_error    = bool(sw & 0x2000)  # bit 13
            in_limit        = bool(sw & 0x0800)  # bit 11

            if homing_error or in_limit:
                self.get_logger().error(
                    f'  Homing {axis} error: SW=0x{sw:04X} '
                    f'(error={homing_error}, limit={in_limit})')
                self._send_cw_single(axis, CW_STOP_HOMING)
                return False

            if homing_complete:
                self.get_logger().info(
                    f'  Homing {axis} complete. SW=0x{sw:04X} raw={raw_pos}')
                publish_fb('ZEROING', axis, 0.0)
                break

            if time.time() - last_fb >= 0.1:
                cur_mm = (raw_pos - {
                    'X': self._home_x, 'Y': self._home_y, 'Z': self._home_z}[axis]
                ) / cpm
                publish_fb('SEARCHING', axis, cur_mm)
                last_fb = time.time()

            time.sleep(0.001)
        else:
            self.get_logger().error(f'  Homing {axis} timed out ({self._timeout}s)')
            self._send_cw_single(axis, CW_STOP_HOMING)
            return False

        # ── Step 4: Clear homing start bit ────────────────────────────────────
        self._send_cw_single(axis, CW_STOP_HOMING)
        time.sleep(0.020)

        # ── Step 5: Switch back to Profile Position Mode ───────────────────────
        # (Drive returns to Mode 1 by itself on most drives; SDO needed otherwise)
        time.sleep(0.050)
        return True

    # ═══════════════════════════════════════════════════════════════════════
    # Move to origin after homing
    # ═══════════════════════════════════════════════════════════════════════
    def _move_to_origin(self, goal_handle):
        """After homing, move all axes to 0,0,0 mm (the new home)."""
        if not self._cli_move.wait_for_server(timeout_sec=5.0):
            self.get_logger().warn('/servo/move_to not available — skipping origin move')
            return

        g = MoveTo.Goal()
        g.target_x = 0.0
        g.target_y = 0.0
        g.target_z = 0.0
        g.feed_mm_s = self._hspeed_mm * 3.0  # 3× homing speed for return
        g.label = 'POST_HOME_ORIGIN'

        future = self._cli_move.send_goal_async(g)
        rclpy.spin_until_future_complete(self, future, timeout_sec=10.0)
        if not future.done() or future.result() is None:
            self.get_logger().warn('Move to origin: no server response')
            return

        gh = future.result()
        if not gh.accepted:
            self.get_logger().warn('Move to origin: goal rejected')
            return

        result_future = gh.get_result_async()
        rclpy.spin_until_future_complete(self, result_future, timeout_sec=60.0)
        self.get_logger().info('Post-homing origin move complete.')

    # ═══════════════════════════════════════════════════════════════════════
    # Helpers
    # ═══════════════════════════════════════════════════════════════════════
    def _send_cw_single(self, axis: str, cw: int):
        """Publish a PdoCommand affecting only one axis CW, hold other axes."""
        cmd = PdoCommand()
        with self._lock:
            cmd.cw_x  = cw  if axis == 'X' else CW_OP_ENABLED
            cmd.pos_x = self._feedback_data['pos_x']
            cmd.cw_y  = cw  if axis == 'Y' else CW_OP_ENABLED
            cmd.pos_y = self._feedback_data['pos_y']
            cmd.cw_z  = cw  if axis == 'Z' else CW_OP_ENABLED
            cmd.pos_z = self._feedback_data['pos_z']
        self._pub_cmd.publish(cmd)

    def _raw_pos_mm(self, axis: str) -> float:
        ax = axis.lower()
        with self._lock:
            raw = self._feedback_data[f'pos_{ax}']
            off = {'x': self._home_x, 'y': self._home_y, 'z': self._home_z}[ax]
            cpm = {'x': self._cpm_x,  'y': self._cpm_y,  'z': self._cpm_z}[ax]
        return (raw - off) / cpm

    def _pub_state(self, state: str):
        msg = String(); msg.data = state
        self._pub_home_state.publish(msg)


def main(args=None):
    rclpy.init(args=args)
    node = HomingNode()
    executor = MultiThreadedExecutor()
    executor.add_node(node)
    try:
        executor.spin()
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()


if __name__ == '__main__':
    main()
