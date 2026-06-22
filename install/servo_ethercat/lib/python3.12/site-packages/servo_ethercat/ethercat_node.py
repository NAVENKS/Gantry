"""
servo_ethercat/ethercat_node.py  — NODE 1
Single Responsibility: Own the physical EtherCAT bus.
Open adapter, drive state machine INIT→PREOP→SAFEOP→OP,
run the 1 kHz PDO exchange loop, publish raw feedback,
subscribe to raw commands.

Mapped from: core/ethercat.py + core/config.py
"""
import struct
import threading
import rclpy
from rclpy.node import Node
from rclpy.executors import MultiThreadedExecutor
from rclpy.qos import QoSProfile, ReliabilityPolicy, HistoryPolicy
from std_msgs.msg import String
from std_srvs.srv import Trigger
from servo_interfaces.msg import PdoFeedback, PdoCommand

try:
    import pysoem
    PYSOEM_AVAILABLE = True
except ImportError:
    PYSOEM_AVAILABLE = False


# ── PDO codec (pack_rx / unpack_tx from core/ethercat.py) ────────────────────
def pack_rx(cw: int, pos: int = 0) -> bytes:
    return struct.pack('<Hi', cw, pos)


def unpack_tx(data: bytes):
    if len(data) >= 10:
        return struct.unpack('<Hii', data[:10])  # sw, pos, vel
    return 0, 0, 0


# ── CiA 402 state labels ──────────────────────────────────────────────────────
_SW_STATES = {
    0x00: 'NotReady', 0x40: 'Disabled',
    0x21: 'ReadyOn',  0x23: 'SwitchedOn',
    0x27: 'OpEnabled', 0x17: 'QuickStop',
    0x08: 'Fault',
}


def decode_sw(sw: int) -> str:
    return _SW_STATES.get(sw & 0x7F, f'0x{sw & 0x7F:02X}')


# ── QoS profiles ─────────────────────────────────────────────────────────────
SENSOR_QOS = QoSProfile(
    reliability=ReliabilityPolicy.BEST_EFFORT,
    history=HistoryPolicy.KEEP_LAST,
    depth=10)

RELIABLE_QOS = QoSProfile(
    reliability=ReliabilityPolicy.RELIABLE,
    history=HistoryPolicy.KEEP_LAST,
    depth=10)


class EthercatNode(Node):
    def __init__(self):
        super().__init__('ethercat_node')

        # ── Parameters ─────────────────────────────────────────────────────
        self.declare_parameter('adapter',              'enp7s0')
        self.declare_parameter('cycle_ns',             1_000_000)
        self.declare_parameter('num_slaves',           3)
        self.declare_parameter('num_axes',             3)
        self.declare_parameter('auto_connect',         True)
        self.declare_parameter('auto_enable',          True)
        self.declare_parameter('profile_velocity',     1_000_000)
        self.declare_parameter('profile_acceleration', 100_000)
        self.declare_parameter('profile_deceleration', 100_000)

        self._adapter    = self.get_parameter('adapter').value
        # The launch file passes 'num_axes'; fall back to 'num_slaves'.
        _num_axes        = self.get_parameter('num_axes').value
        self._num_slaves = _num_axes or self.get_parameter('num_slaves').value
        self._auto_connect = self.get_parameter('auto_connect').value
        self._auto_enable  = self.get_parameter('auto_enable').value
        self._cycle_ns   = self.get_parameter('cycle_ns').value
        self._prof_vel   = self.get_parameter('profile_velocity').value
        self._prof_acc   = self.get_parameter('profile_acceleration').value
        self._prof_dec   = self.get_parameter('profile_deceleration').value

        # ── Internal state ─────────────────────────────────────────────────
        self._master   = None
        self._slaves   = []        # up to 3 slave objects
        self._connected = False
        self._lock     = threading.Lock()

        # Actual encoder positions read after OP (used as hold positions)
        self._hold_pos = [0, 0, 0]   # [X, Y, Z] raw encoder counts

        # Latest command (written by subscriber, read by PDO timer)
        self._cmd_lock = threading.Lock()
        self._cmd = {'cw_x': 0x0006, 'pos_x': 0,
                     'cw_y': 0x0006, 'pos_y': 0,
                     'cw_z': 0x0006, 'pos_z': 0}

        # ── Publishers ─────────────────────────────────────────────────────
        self._pub_feedback = self.create_publisher(
            PdoFeedback, '/servo/pdo_feedback', SENSOR_QOS)
        self._pub_state = self.create_publisher(
            String, '/servo/ethercat_state', RELIABLE_QOS)

        # ── Subscriber ─────────────────────────────────────────────────────
        self._sub_cmd = self.create_subscription(
            PdoCommand, '/servo/pdo_command',
            self._cb_pdo_command, SENSOR_QOS)

        # ── Services ───────────────────────────────────────────────────────
        self._srv_connect    = self.create_service(
            Trigger, '/servo/connect',    self._cb_connect)
        self._srv_disconnect = self.create_service(
            Trigger, '/servo/disconnect', self._cb_disconnect)

        # ── Timers ─────────────────────────────────────────────────────────
        self._pdo_timer   = self.create_timer(0.001, self._pdo_loop_callback)
        self._state_timer = self.create_timer(1.0,   self._state_publish_callback)

        # One-shot startup timer to auto bring-up the bus without needing an
        # external client to call /servo/connect (mirrors test_motor_run.py).
        self._startup_timer = None
        if self._auto_connect:
            self._startup_timer = self.create_timer(2.0, self._startup_bringup)

        self.get_logger().info(
            f'ethercat_node started. Adapter: {self._adapter}, '
            f'{self._num_slaves} slave(s). '
            f'auto_connect={self._auto_connect}, auto_enable={self._auto_enable}.')

    # ── One-shot auto bring-up ────────────────────────────────────
    def _startup_bringup(self):
        # Run only once.
        if self._startup_timer is not None:
            self._startup_timer.cancel()
            self._startup_timer = None

        if not PYSOEM_AVAILABLE:
            self.get_logger().error('pysoem not installed — cannot bring up bus.')
            return
        if self._connected:
            return
        try:
            if self._do_connect() and self._auto_enable:
                self._enable_drives()
        except Exception as e:
            self.get_logger().error(f'Auto bring-up failed: {e}')

    # ── /servo/connect ────────────────────────────────────────────────────
    def _cb_connect(self, request, response):
        if not PYSOEM_AVAILABLE:
            response.success = False
            response.message = 'pysoem not installed'
            return response
        if self._connected:
            response.success = True
            response.message = 'Already connected'
            return response
        try:
            ok = self._do_connect()
            if ok and self._auto_enable:
                self._enable_drives()
            response.success = ok
            response.message = 'Connected to OP state' if ok else 'Failed to reach OP'
        except Exception as e:
            response.success = False
            response.message = str(e)
        return response

    # ── /servo/disconnect ─────────────────────────────────────────────────
    def _cb_disconnect(self, request, response):
        self._do_disconnect()
        response.success = True
        response.message = 'Disconnected'
        return response

    # ── /servo/pdo_command subscriber ─────────────────────────────────────
    def _cb_pdo_command(self, msg: PdoCommand):
        with self._cmd_lock:
            self._cmd['cw_x']  = msg.cw_x
            self._cmd['pos_x'] = msg.pos_x
            self._cmd['cw_y']  = msg.cw_y
            self._cmd['pos_y'] = msg.pos_y
            self._cmd['cw_z']  = msg.cw_z
            self._cmd['pos_z'] = msg.pos_z

    # ── 1 kHz PDO loop ────────────────────────────────────────────────────
    def _pdo_loop_callback(self):
        if not self._connected or not self._master:
            return
        try:
            with self._cmd_lock:
                cmd = dict(self._cmd)

            # Write outputs
            if len(self._slaves) >= 1:
                self._slaves[0].output = pack_rx(cmd['cw_x'], cmd['pos_x'])
            if len(self._slaves) >= 2:
                self._slaves[1].output = pack_rx(cmd['cw_y'], cmd['pos_y'])
            if len(self._slaves) >= 3:
                self._slaves[2].output = pack_rx(cmd['cw_z'], cmd['pos_z'])

            self._master.send_processdata()
            self._master.receive_processdata(timeout=2000)

            # Read inputs
            sw_x, pos_x, vel_x = (0, 0, 0)
            sw_y, pos_y, vel_y = (0, 0, 0)
            sw_z, pos_z, vel_z = (0, 0, 0)
            if len(self._slaves) >= 1:
                sw_x, pos_x, vel_x = unpack_tx(self._slaves[0].input)
            if len(self._slaves) >= 2:
                sw_y, pos_y, vel_y = unpack_tx(self._slaves[1].input)
            if len(self._slaves) >= 3:
                sw_z, pos_z, vel_z = unpack_tx(self._slaves[2].input)

            # Publish feedback
            fb = PdoFeedback()
            fb.stamp = self.get_clock().now().to_msg()
            fb.sw_x, fb.pos_x, fb.vel_x = sw_x, pos_x, vel_x
            fb.sw_y, fb.pos_y, fb.vel_y = sw_y, pos_y, vel_y
            fb.sw_z, fb.pos_z, fb.vel_z = sw_z, pos_z, vel_z
            self._pub_feedback.publish(fb)

        except Exception as e:
            self.get_logger().error(f'PDO loop error: {e}', throttle_duration_sec=5.0)

    # ── 1 Hz state publisher ──────────────────────────────────────────────
    def _state_publish_callback(self):
        msg = String()
        if not self._connected:
            msg.data = 'DISCONNECTED'
        elif not PYSOEM_AVAILABLE:
            msg.data = 'NO_PYSOEM'
        else:
            try:
                self._master.read_state()
                states = [s.state for s in self._slaves]
                if all(s == pysoem.OP_STATE for s in states):
                    msg.data = 'OP'
                elif all(s == pysoem.SAFEOP_STATE for s in states):
                    msg.data = 'SAFEOP'
                elif all(s == pysoem.PREOP_STATE for s in states):
                    msg.data = 'PREOP'
                else:
                    msg.data = f'MIXED:{[hex(s) for s in states]}'
            except Exception:
                msg.data = 'FAULT'
        self._pub_state.publish(msg)

    # ── Internal connect/disconnect ───────────────────────────────────────
    def _do_connect(self) -> bool:
        import time
        self._master = pysoem.Master()
        self._master.open(self._adapter)
        slaves_found = self._master.config_init()
        n = min(slaves_found, self._num_slaves)
        if n < 1:
            self.get_logger().error(f'No slaves found on {self._adapter}')
            self._master.close()
            return False

        for i in range(n):
            self._master.slaves[i].setup_func = self._slave_setup

        try:
            self._master.config_map()
        except Exception as e:
            self.get_logger().warn(f'config_map warning: {e}')

        self._master.config_dc()
        time.sleep(0.1)
        self._slaves = list(self._master.slaves[:n])

        for state in (pysoem.PREOP_STATE, pysoem.SAFEOP_STATE):
            self._master.state = state
            self._master.write_state()
            self._master.state_check(state, 50_000)

        # Reach OP with cyclic data
        self._master.state = pysoem.OP_STATE
        self._master.write_state()
        deadline = time.time() + 10.0
        while time.time() < deadline:
            for i, s in enumerate(self._slaves):
                s.output = pack_rx(0x0006)
            self._master.send_processdata()
            self._master.receive_processdata(timeout=2000)
            self._master.read_state()
            if all(s.state == pysoem.OP_STATE for s in self._slaves):
                break
            time.sleep(0.001)

        ok = all(s.state == pysoem.OP_STATE for s in self._slaves)
        if ok:
            self._connected = True
            # Read actual encoder positions — critical for safe enable
            for _ in range(50):
                for s in self._slaves:
                    s.output = pack_rx(0x0006)
                self._master.send_processdata()
                self._master.receive_processdata(timeout=2000)
            self._hold_pos = [0, 0, 0]
            for i, s in enumerate(self._slaves):
                _, pos, _ = unpack_tx(s.input)
                self._hold_pos[i] = pos
            self.get_logger().info(
                f'EtherCAT OP reached — {n} slave(s) active. '
                f'Positions: X={self._hold_pos[0]} Y={self._hold_pos[1]} Z={self._hold_pos[2]}')
        else:
            self._master.close()
            self.get_logger().error('Failed to reach OP state.')
        return ok

    # ── CiA 402 enable sequence (uses actual encoder positions) ────────────
    def _enable_drives(self):
        import time
        if not self._connected or not self._master:
            return
        # Use actual encoder positions — sending pos=0 causes EMCY errors
        # because the drives see a massive position demand jump.
        hp = self._hold_pos
        enable_seq = [
            (0x0080, 0.05, 'Fault Reset'),
            (0x0000, 0.05, 'Reset'),
            (0x0006, 0.15, 'Shutdown'),
            (0x0007, 0.15, 'Switch On'),
            (0x000F, 0.15, 'Op Enabled'),
        ]
        for cw, dur, label in enable_seq:
            cycles = max(1, int(dur / 0.001))
            for _ in range(cycles):
                for i, s in enumerate(self._slaves):
                    s.output = pack_rx(cw, hp[i] if i < len(hp) else 0)
                self._master.send_processdata()
                self._master.receive_processdata(timeout=2000)
                time.sleep(0.001)
            # Read back statuswords after each step
            sw_str = ''
            for i, s in enumerate(self._slaves):
                sw, _, _ = unpack_tx(s.input)
                sw_str += f'S{i}=0x{sw:04X} '
            self.get_logger().info(f'  {label}: {sw_str}')

        # Confirm Operation Enabled (statusword bit 2).
        self._master.send_processdata()
        self._master.receive_processdata(timeout=2000)
        enabled = []
        for s in self._slaves:
            sw, _, _ = unpack_tx(s.input)
            enabled.append(bool(sw & 0x0004))
        if all(enabled):
            self.get_logger().info('All drives ENABLED (Operation Enabled).')
        else:
            self.get_logger().warn(f'Some drives NOT enabled: {enabled}')

        # Seed the held command with ACTUAL positions so the 1 kHz PDO loop
        # keeps drives at their current position instead of commanding pos=0.
        with self._cmd_lock:
            self._cmd = {
                'cw_x': 0x000F, 'pos_x': hp[0] if len(hp) > 0 else 0,
                'cw_y': 0x000F, 'pos_y': hp[1] if len(hp) > 1 else 0,
                'cw_z': 0x000F, 'pos_z': hp[2] if len(hp) > 2 else 0,
            }

    def _do_disconnect(self):
        self._connected = False
        if self._master:
            try:
                self._master.close()
            except Exception:
                pass
            self._master = None
        self._slaves = []
        self.get_logger().info('EtherCAT disconnected.')

    # ── SDO slave setup callback ──────────────────────────────────────────
    def _slave_setup(self, slave):
        slave.add_emergency_callback(
            lambda emcy: print(f'  [EMCY] slave {slave.id}: {emcy}'))

        def sdo(idx, sub, data):
            try:
                slave.sdo_write(idx, sub, data)
            except Exception:
                pass

        sdo(0x6060, 0, bytes([1]))                               # Profile Position mode
        sdo(0x6081, 0, struct.pack('<I', self._prof_vel))        # Profile Velocity
        sdo(0x6083, 0, struct.pack('<I', self._prof_acc))        # Profile Acceleration
        sdo(0x6084, 0, struct.pack('<I', self._prof_dec))        # Profile Deceleration
        for idx, val in [(0x1C12, 0x1601), (0x1C13, 0x1A01)]:
            sdo(idx, 0, bytes([0]))
            sdo(idx, 1, struct.pack('<H', val))
            sdo(idx, 0, bytes([1]))
        slave.dc_sync(True, self._cycle_ns)

    def destroy_node(self):
        self._do_disconnect()
        super().destroy_node()


def main(args=None):
    rclpy.init(args=args)
    node = EthercatNode()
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
