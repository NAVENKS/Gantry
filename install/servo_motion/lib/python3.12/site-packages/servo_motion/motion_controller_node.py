"""
servo_motion/motion_controller_node.py  — NODE 2
Single Responsibility: CiA 402 drive state machine, mm↔counts conversion,
jog and move commands, publish joint state and drive status.

Mapped from: core/motion.py
"""
import math
import struct
import threading
import time

import rclpy
from rclpy.node import Node
from rclpy.executors import MultiThreadedExecutor
from rclpy.callback_groups import ReentrantCallbackGroup, MutuallyExclusiveCallbackGroup
from rclpy.qos import QoSProfile, ReliabilityPolicy, HistoryPolicy
from rclpy.action import ActionServer, GoalResponse, CancelResponse

from std_msgs.msg import Header
from std_srvs.srv import Trigger
from sensor_msgs.msg import JointState
from servo_interfaces.msg import PdoFeedback, PdoCommand, DriveStatus, AxisFeedback
from servo_interfaces.srv import SetMode, Jog
from servo_interfaces.action import MoveTo

SENSOR_QOS = QoSProfile(
    reliability=ReliabilityPolicy.BEST_EFFORT,
    history=HistoryPolicy.KEEP_LAST, depth=10)

RELIABLE_QOS = QoSProfile(
    reliability=ReliabilityPolicy.RELIABLE,
    history=HistoryPolicy.KEEP_LAST, depth=10)

# CiA 402 controlword constants
CW_FAULT_RESET  = 0x0080
CW_RESET        = 0x0000
CW_SWITCH_ON_D  = 0x0006
CW_SWITCHED_ON  = 0x0007
CW_OP_ENABLED   = 0x000F
CW_NEW_SETPOINT = 0x001F
CW_HALT         = 0x010F
CW_QUICK_STOP   = 0x0002
CW_TORQUE_OFF   = 0x0000


class MotionControllerNode(Node):
    def __init__(self):
        super().__init__('motion_controller_node')

        # ── Parameters ─────────────────────────────────────────────────────
        self.declare_parameter('counts_per_mm_x', 1638.4)
        self.declare_parameter('counts_per_mm_y', 1638.4)
        self.declare_parameter('counts_per_mm_z', 1638.4)
        self.declare_parameter('home_offset_x',   1084206)
        self.declare_parameter('home_offset_y',   40212587)
        self.declare_parameter('home_offset_z',   153396)
        self.declare_parameter('vel_zero_threshold',   300)
        self.declare_parameter('vel_zero_confirm_ms',  5)
        self.declare_parameter('dwell_between_moves_s', 0.01)
        self.declare_parameter('num_axes', 3)

        self._cpm_x  = self.get_parameter('counts_per_mm_x').value
        self._cpm_y  = self.get_parameter('counts_per_mm_y').value
        self._cpm_z  = self.get_parameter('counts_per_mm_z').value
        self._home_x = self.get_parameter('home_offset_x').value
        self._home_y = self.get_parameter('home_offset_y').value
        self._home_z = self.get_parameter('home_offset_z').value
        self._vel_thresh  = self.get_parameter('vel_zero_threshold').value
        self._vel_confirm = self.get_parameter('vel_zero_confirm_ms').value
        self._dwell_s     = self.get_parameter('dwell_between_moves_s').value
        self._mode        = self.get_parameter('num_axes').value

        # ── State (protected by _lock) ──────────────────────────────────────
        self._lock    = threading.Lock()
        self._feedback = {
            'sw_x': 0, 'pos_x': 0, 'vel_x': 0,
            'sw_y': 0, 'pos_y': 0, 'vel_y': 0,
            'sw_z': 0, 'pos_z': 0, 'vel_z': 0,
        }
        # Current commanded output
        self._cw_x, self._pos_tgt_x = CW_SWITCH_ON_D, 0
        self._cw_y, self._pos_tgt_y = CW_SWITCH_ON_D, 0
        self._cw_z, self._pos_tgt_z = CW_SWITCH_ON_D, 0

        self._servo_on  = False
        self._halted    = False
        self._sto       = False
        self._server_on = True

        self._last_mm_x = 0.0
        self._last_mm_y = 0.0
        self._last_mm_z = 0.0

        # ── Callback groups ─────────────────────────────────────────────────
        self._action_cbg = ReentrantCallbackGroup()
        self._svc_cbg    = MutuallyExclusiveCallbackGroup()
        self._sub_cbg    = MutuallyExclusiveCallbackGroup()

        # ── Publishers ─────────────────────────────────────────────────────
        self._pub_joint   = self.create_publisher(JointState,    '/servo/joint_state',    SENSOR_QOS)
        self._pub_status  = self.create_publisher(DriveStatus,   '/servo/drive_status',   RELIABLE_QOS)
        self._pub_cmd     = self.create_publisher(PdoCommand,    '/servo/pdo_command',    SENSOR_QOS)
        # AxisFeedback: combined encoder counts + mm — subscribed by teleop, GUI, logger
        self._pub_axis_fb = self.create_publisher(AxisFeedback,  '/servo/axis_feedback',  SENSOR_QOS)

        # ── Subscriber: PDO feedback ────────────────────────────────────────
        self._sub_fb = self.create_subscription(
            PdoFeedback, '/servo/pdo_feedback',
            self._cb_pdo_feedback, SENSOR_QOS,
            callback_group=self._sub_cbg)

        # ── Services ───────────────────────────────────────────────────────
        svc = self._svc_cbg
        self._srv_enable  = self.create_service(Trigger, '/servo/enable_drive',  self._cb_enable,  callback_group=svc)
        self._srv_disable = self.create_service(Trigger, '/servo/disable_drive', self._cb_disable, callback_group=svc)
        self._srv_halt    = self.create_service(Trigger, '/servo/halt',          self._cb_halt,    callback_group=svc)
        self._srv_sto     = self.create_service(Trigger, '/servo/sto',           self._cb_sto,     callback_group=svc)
        self._srv_reenable= self.create_service(Trigger, '/servo/re_enable',     self._cb_reenable,callback_group=svc)
        self._srv_sethome = self.create_service(Trigger, '/servo/set_home',      self._cb_set_home,callback_group=svc)
        self._srv_mode    = self.create_service(SetMode, '/servo/set_mode',      self._cb_set_mode,callback_group=svc)
        self._srv_jog     = self.create_service(Jog,     '/servo/jog',           self._cb_jog,     callback_group=svc)

        # ── Action servers ─────────────────────────────────────────────────
        self._act_move = ActionServer(
            self, MoveTo, '/servo/move_to',
            execute_callback=self._execute_move_to,
            goal_callback=lambda g: GoalResponse.ACCEPT,
            cancel_callback=lambda g: CancelResponse.ACCEPT,
            callback_group=self._action_cbg)
        self._act_home = ActionServer(
            self, MoveTo, '/servo/go_home',
            execute_callback=self._execute_go_home,
            goal_callback=lambda g: GoalResponse.ACCEPT,
            cancel_callback=lambda g: CancelResponse.ACCEPT,
            callback_group=self._action_cbg)

        # ── Publish timers ─────────────────────────────────────────────────
        self._t_joint  = self.create_timer(0.01,  self._publish_joint_state)   # 100 Hz
        self._t_status = self.create_timer(0.1,   self._publish_drive_status)  # 10 Hz
        self._t_axis   = self.create_timer(0.01,  self._publish_axis_feedback) # 100 Hz

        self.get_logger().info('motion_controller_node started.')

    # ═══════════════════════════════════════════════════════════════════════
    # PDO feedback subscriber
    # ═══════════════════════════════════════════════════════════════════════
    def _cb_pdo_feedback(self, msg: PdoFeedback):
        with self._lock:
            self._feedback.update({
                'sw_x': msg.sw_x, 'pos_x': msg.pos_x, 'vel_x': msg.vel_x,
                'sw_y': msg.sw_y, 'pos_y': msg.pos_y, 'vel_y': msg.vel_y,
                'sw_z': msg.sw_z, 'pos_z': msg.pos_z, 'vel_z': msg.vel_z,
            })

    # ═══════════════════════════════════════════════════════════════════════
    # Publishers
    # ═══════════════════════════════════════════════════════════════════════
    def _publish_joint_state(self):
        with self._lock:
            pos_x = self._raw_to_mm_x(self._feedback['pos_x'])
            pos_y = self._raw_to_mm_y(self._feedback['pos_y'])
            pos_z = self._raw_to_mm_z(self._feedback['pos_z'])
            vel_x = self._feedback['vel_x'] / self._cpm_x
            vel_y = self._feedback['vel_y'] / self._cpm_y
            vel_z = self._feedback['vel_z'] / self._cpm_z

        js = JointState()
        js.header.stamp = self.get_clock().now().to_msg()
        js.name     = ['x', 'y', 'z']
        js.position = [pos_x, pos_y, pos_z]
        js.velocity = [vel_x, vel_y, vel_z]
        self._pub_joint.publish(js)

    def _publish_drive_status(self):
        with self._lock:
            sw_x = self._feedback['sw_x']
            sw_y = self._feedback['sw_y']
            sw_z = self._feedback['sw_z']
            servo_on  = self._servo_on
            halted    = self._halted
            sto       = self._sto
            server_on = self._server_on

        ds = DriveStatus()
        ds.servo_on  = servo_on
        ds.halted    = halted
        ds.sto       = sto
        ds.server_on = server_on
        ds.sw_x      = sw_x
        ds.sw_y      = sw_y
        ds.sw_z      = sw_z
        ds.status_text = (
            f'X:{self._decode_sw(sw_x)} '
            f'Y:{self._decode_sw(sw_y)} '
            f'Z:{self._decode_sw(sw_z)}')
        self._pub_status.publish(ds)

    def _pub_pdo(self):
        cmd = PdoCommand()
        with self._lock:
            cmd.cw_x  = self._cw_x;  cmd.pos_x = self._pos_tgt_x
            cmd.cw_y  = self._cw_y;  cmd.pos_y = self._pos_tgt_y
            cmd.cw_z  = self._cw_z;  cmd.pos_z = self._pos_tgt_z
        self._pub_cmd.publish(cmd)

    def _publish_axis_feedback(self):
        """Publish /servo/axis_feedback — both raw encoder counts AND mm positions.
        Published at 100 Hz regardless of whether the motor is moving or stopped.
        """
        with self._lock:
            px = self._raw_to_mm_x(self._feedback['pos_x'])
            py = self._raw_to_mm_y(self._feedback['pos_y'])
            pz = self._raw_to_mm_z(self._feedback['pos_z'])
            vx_mm = self._feedback['vel_x'] / self._cpm_x
            vy_mm = self._feedback['vel_y'] / self._cpm_y
            vz_mm = self._feedback['vel_z'] / self._cpm_z
            rx = self._feedback['pos_x']
            ry = self._feedback['pos_y']
            rz = self._feedback['pos_z']
            vxc = self._feedback['vel_x']
            vyc = self._feedback['vel_y']
            vzc = self._feedback['vel_z']
            sw_x = self._feedback['sw_x']
            sw_y = self._feedback['sw_y']
            sw_z = self._feedback['sw_z']

        mv_x = abs(vxc) > self._vel_thresh
        mv_y = abs(vyc) > self._vel_thresh
        mv_z = abs(vzc) > self._vel_thresh

        fb = AxisFeedback()
        fb.stamp       = self.get_clock().now().to_msg()
        fb.pos_x_mm    = px;   fb.pos_y_mm    = py;   fb.pos_z_mm    = pz
        fb.enc_x       = rx;   fb.enc_y       = ry;   fb.enc_z       = rz
        fb.vel_x_mm_s  = vx_mm; fb.vel_y_mm_s = vy_mm; fb.vel_z_mm_s = vz_mm
        fb.vel_x_cnt_s = vxc;  fb.vel_y_cnt_s = vyc;  fb.vel_z_cnt_s = vzc
        fb.sw_x        = sw_x; fb.sw_y        = sw_y; fb.sw_z        = sw_z
        fb.moving_x    = mv_x; fb.moving_y    = mv_y; fb.moving_z    = mv_z
        fb.any_moving  = mv_x or mv_y or mv_z
        self._pub_axis_fb.publish(fb)

    # ═══════════════════════════════════════════════════════════════════════
    # Services
    # ═══════════════════════════════════════════════════════════════════════
    def _cb_enable(self, req, res):
        threading.Thread(target=self._do_enable_drive, daemon=True).start()
        res.success = True; res.message = 'Enable sequence started'
        return res

    def _cb_disable(self, req, res):
        with self._lock:
            self._server_on = False
            self._halted    = True
        res.success = True; res.message = 'Server off'
        return res

    def _cb_halt(self, req, res):
        threading.Thread(target=self._do_halt, daemon=True).start()
        res.success = True; res.message = 'Halt initiated'
        return res

    def _cb_sto(self, req, res):
        threading.Thread(target=self._do_sto, daemon=True).start()
        res.success = True; res.message = 'STO initiated'
        return res

    def _cb_reenable(self, req, res):
        threading.Thread(target=self._do_re_enable, daemon=True).start()
        res.success = True; res.message = 'Re-enable started'
        return res

    def _cb_set_home(self, req, res):
        with self._lock:
            self._home_x = self._feedback['pos_x']
            self._home_y = self._feedback['pos_y']
            self._home_z = self._feedback['pos_z']
            self._last_mm_x = 0.0
            self._last_mm_y = 0.0
            self._last_mm_z = 0.0
            self._pos_tgt_x = self._home_x
            self._pos_tgt_y = self._home_y
            self._pos_tgt_z = self._home_z
        self._pub_pdo()
        self.get_logger().info(
            f'Home set: X={self._home_x} Y={self._home_y} Z={self._home_z}')
        res.success = True; res.message = 'Home set at current position'
        return res

    def _cb_set_mode(self, req: SetMode.Request, res: SetMode.Response):
        if req.mode not in (1, 2, 3):
            res.success = False; res.message = 'mode must be 1, 2, or 3'
            return res
        with self._lock:
            self._mode = req.mode
        res.success = True; res.message = f'Mode set to {req.mode}-axis'
        return res

    def _cb_jog(self, req: Jog.Request, res: Jog.Response):
        axis = req.axis.upper()
        if axis not in ('X', 'Y', 'Z'):
            res.success = False; res.final_pos_mm = 0.0; return res
        with self._lock:
            if not self._servo_on:
                self.get_logger().warn('Jog rejected — drive not enabled. Press [e] first.')
                res.success = False; res.final_pos_mm = 0.0; return res
            tx = self._raw_to_mm_x(self._feedback['pos_x'])
            ty = self._raw_to_mm_y(self._feedback['pos_y'])
            tz = self._raw_to_mm_z(self._feedback['pos_z'])
        if axis == 'X': tx += req.dist_mm
        elif axis == 'Y': ty += req.dist_mm
        else: tz += req.dist_mm
        ok = self._do_move_to(tx, ty, tz, req.feed_mm_s if req.feed_mm_s > 0 else None)
        with self._lock:
            final = {'X': self._raw_to_mm_x(self._feedback['pos_x']),
                     'Y': self._raw_to_mm_y(self._feedback['pos_y']),
                     'Z': self._raw_to_mm_z(self._feedback['pos_z'])}[axis]
        res.success = ok; res.final_pos_mm = final
        return res

    # ═══════════════════════════════════════════════════════════════════════
    # Action servers
    # ═══════════════════════════════════════════════════════════════════════
    def _execute_move_to(self, goal_handle):
        g = goal_handle.request
        feedback = MoveTo.Feedback()
        result   = MoveTo.Result()

        def fb_callback(x, y, z):
            feedback.current_x = x
            feedback.current_y = y
            feedback.current_z = z
            goal_handle.publish_feedback(feedback)

        ok = self._do_move_to(
            g.target_x, g.target_y, g.target_z, g.feed_mm_s if g.feed_mm_s > 0 else None,
            on_update=fb_callback,
            goal_handle=goal_handle)

        with self._lock:
            fx = self._raw_to_mm_x(self._feedback['pos_x'])
            fy = self._raw_to_mm_y(self._feedback['pos_y'])
            fz = self._raw_to_mm_z(self._feedback['pos_z'])

        result.success = ok
        result.final_x = fx;  result.final_y = fy;  result.final_z = fz
        result.error_x = fx - g.target_x
        result.error_y = fy - g.target_y
        result.error_z = fz - g.target_z

        if ok:
            goal_handle.succeed()
        else:
            goal_handle.abort()
        return result

    def _execute_go_home(self, goal_handle):
        fake = type('G', (), {'request': type('R', (), {
            'target_x': 0.0, 'target_y': 0.0, 'target_z': 0.0,
            'feed_mm_s': 0.0, 'label': 'HOME'})()})()
        goal_handle.request = fake.request
        return self._execute_move_to(goal_handle)

    # ═══════════════════════════════════════════════════════════════════════
    # Core motion implementation (runs in thread, does NOT block spin)
    # ═══════════════════════════════════════════════════════════════════════
    def _do_enable_drive(self):
        # Read actual encoder positions FIRST so we don't command pos=0
        with self._lock:
            self._pos_tgt_x = self._feedback['pos_x']
            self._pos_tgt_y = self._feedback['pos_y']
            self._pos_tgt_z = self._feedback['pos_z']

        seq = [(CW_FAULT_RESET, 0.05), (CW_RESET, 0.05),
               (CW_SWITCH_ON_D, 0.10), (CW_SWITCHED_ON, 0.10),
               (CW_OP_ENABLED,  0.10)]
        for cw, dur in seq:
            with self._lock:
                self._cw_x = self._cw_y = self._cw_z = cw
            self._pub_pdo()
            time.sleep(dur)
        with self._lock:
            sw_x = self._feedback['sw_x']
            sw_y = self._feedback['sw_y']
            sw_z = self._feedback['sw_z']
            ok   = bool(sw_x & 0x0004)
            if self._mode >= 2: ok = ok and bool(sw_y & 0x0004)
            if self._mode >= 3: ok = ok and bool(sw_z & 0x0004)
            self._servo_on = ok
            # Update position tracking to actual positions
            self._last_mm_x = self._raw_to_mm_x(self._feedback['pos_x'])
            self._last_mm_y = self._raw_to_mm_y(self._feedback['pos_y'])
            self._last_mm_z = self._raw_to_mm_z(self._feedback['pos_z'])
        self.get_logger().info(
            f'Enable done. servo_on={ok} SW_X=0x{sw_x:04X} SW_Y=0x{sw_y:04X} SW_Z=0x{sw_z:04X}')

    def _do_halt(self):
        with self._lock:
            self._halted = True
            self._cw_x = self._cw_y = self._cw_z = CW_HALT
        self._pub_pdo()
        self._wait_vel_zero(5.0)
        with self._lock:
            self._last_mm_x = self._raw_to_mm_x(self._feedback['pos_x'])
            self._last_mm_y = self._raw_to_mm_y(self._feedback['pos_y'])
            self._last_mm_z = self._raw_to_mm_z(self._feedback['pos_z'])
        self.get_logger().info('Halted.')

    def _do_sto(self):
        with self._lock:
            self._sto = True; self._halted = True; self._servo_on = False
            self._cw_x = self._cw_y = self._cw_z = CW_QUICK_STOP
        self._pub_pdo()
        self._wait_vel_zero(5.0)
        with self._lock:
            self._cw_x = self._cw_y = self._cw_z = CW_TORQUE_OFF
        self._pub_pdo()
        self.get_logger().info('STO active — torque off.')

    def _do_re_enable(self):
        with self._lock:
            self._sto = False; self._halted = False
        self._do_enable_drive()
        with self._lock:
            self._pos_tgt_x = self._feedback['pos_x']
            self._pos_tgt_y = self._feedback['pos_y']
            self._pos_tgt_z = self._feedback['pos_z']
        self._pub_pdo()

    def _do_move_to(self, target_x, target_y, target_z,
                    feed_mm_s=None, on_update=None, goal_handle=None) -> bool:
        with self._lock:
            if self._halted or self._sto or not self._server_on:
                return False

        delta_x = target_x - self._last_mm_x
        delta_y = target_y - self._last_mm_y
        delta_z = target_z - self._last_mm_z
        dist = math.sqrt(delta_x**2 + delta_y**2 + delta_z**2)

        # Compute raw counts
        raw_x = self._mm_to_raw_x(target_x)
        raw_y = self._mm_to_raw_y(target_y)
        raw_z = self._mm_to_raw_z(target_z)

        self.get_logger().info(
            f'MOVL → X={target_x:.3f} Y={target_y:.3f} Z={target_z:.3f} mm  F={feed_mm_s}')

        # Step 1: Set target, CW=0x000F (OpEnabled, no new setpoint yet)
        with self._lock:
            self._pos_tgt_x = raw_x; self._pos_tgt_y = raw_y; self._pos_tgt_z = raw_z
            self._cw_x = self._cw_y = self._cw_z = CW_OP_ENABLED
        self._pub_pdo()
        time.sleep(0.002)

        if self._interrupted(goal_handle): return False

        # Step 2: Trigger new setpoint CW=0x001F
        with self._lock:
            self._cw_x = self._cw_y = self._cw_z = CW_NEW_SETPOINT
        self._pub_pdo()

        # Step 3: Wait setpoint ack (SW bit 12)
        deadline = time.time() + 2.0
        while time.time() < deadline:
            if self._interrupted(goal_handle): return False
            with self._lock:
                ack = bool(self._feedback['sw_x'] & 0x1000)
                if self._mode >= 2: ack = ack and bool(self._feedback['sw_y'] & 0x1000)
                if self._mode >= 3: ack = ack and bool(self._feedback['sw_z'] & 0x1000)
            if ack: break
            time.sleep(0.001)

        # Step 4: Clear setpoint CW=0x000F
        with self._lock:
            self._cw_x = self._cw_y = self._cw_z = CW_OP_ENABLED
        self._pub_pdo()

        # Step 5: Wait ack cleared
        deadline = time.time() + 2.0
        while time.time() < deadline:
            if self._interrupted(goal_handle): return False
            with self._lock:
                cleared = not bool(self._feedback['sw_x'] & 0x1000)
                if self._mode >= 2: cleared = cleared and not bool(self._feedback['sw_y'] & 0x1000)
                if self._mode >= 3: cleared = cleared and not bool(self._feedback['sw_z'] & 0x1000)
            if cleared: break
            time.sleep(0.001)

        # Step 6: Wait target reached (SW bit 10) OR pos error < 0.1mm AND vel < threshold
        deadline = time.time() + 30.0
        last_fb  = time.time()
        while time.time() < deadline:
            if self._interrupted(goal_handle): return False

            with self._lock:
                pos_x = self._raw_to_mm_x(self._feedback['pos_x'])
                pos_y = self._raw_to_mm_y(self._feedback['pos_y'])
                pos_z = self._raw_to_mm_z(self._feedback['pos_z'])
                vel_x = abs(self._feedback['vel_x'])
                vel_y = abs(self._feedback['vel_y'])
                vel_z = abs(self._feedback['vel_z'])
                hw_reach = bool(self._feedback['sw_x'] & 0x0400)
                if self._mode >= 2: hw_reach = hw_reach and bool(self._feedback['sw_y'] & 0x0400)
                if self._mode >= 3: hw_reach = hw_reach and bool(self._feedback['sw_z'] & 0x0400)

            err_ok  = abs(pos_x - target_x) < 0.1
            if self._mode >= 2: err_ok = err_ok and abs(pos_y - target_y) < 0.1
            if self._mode >= 3: err_ok = err_ok and abs(pos_z - target_z) < 0.1

            vel_ok  = vel_x < self._vel_thresh
            if self._mode >= 2: vel_ok = vel_ok and vel_y < self._vel_thresh
            if self._mode >= 3: vel_ok = vel_ok and vel_z < self._vel_thresh

            if (hw_reach and err_ok) or (err_ok and vel_ok):
                break

            # Feedback ~50 ms
            if on_update and time.time() - last_fb >= 0.05:
                on_update(pos_x, pos_y, pos_z)
                last_fb = time.time()
            time.sleep(0.001)
        else:
            self.get_logger().warn('move_to timeout')
            return False

        with self._lock:
            self._last_mm_x = self._raw_to_mm_x(self._feedback['pos_x'])
            self._last_mm_y = self._raw_to_mm_y(self._feedback['pos_y'])
            self._last_mm_z = self._raw_to_mm_z(self._feedback['pos_z'])

        self.get_logger().info(
            f'Reached X={self._last_mm_x:.3f} Y={self._last_mm_y:.3f} Z={self._last_mm_z:.3f}')
        if self._dwell_s > 0:
            time.sleep(self._dwell_s)
        return True

    # ═══════════════════════════════════════════════════════════════════════
    # Helpers
    # ═══════════════════════════════════════════════════════════════════════
    def _wait_vel_zero(self, timeout_s=5.0):
        consec = 0
        deadline = time.time() + timeout_s
        while time.time() < deadline:
            with self._lock:
                vx = abs(self._feedback['vel_x'])
                vy = abs(self._feedback['vel_y'])
                vz = abs(self._feedback['vel_z'])
            stopped = vx < self._vel_thresh
            if self._mode >= 2: stopped = stopped and vy < self._vel_thresh
            if self._mode >= 3: stopped = stopped and vz < self._vel_thresh
            if stopped:
                consec += 1
                if consec >= self._vel_confirm:
                    return True
            else:
                consec = 0
            time.sleep(0.001)
        return False

    def _interrupted(self, goal_handle=None) -> bool:
        with self._lock:
            if self._halted or self._sto or not self._server_on:
                return True
        if goal_handle and goal_handle.is_cancel_requested:
            return True
        return False

    def _mm_to_raw_x(self, mm): return int(round(mm * self._cpm_x)) + self._home_x
    def _mm_to_raw_y(self, mm): return int(round(mm * self._cpm_y)) + self._home_y
    def _mm_to_raw_z(self, mm): return int(round(mm * self._cpm_z)) + self._home_z
    def _raw_to_mm_x(self, raw): return (raw - self._home_x) / self._cpm_x
    def _raw_to_mm_y(self, raw): return (raw - self._home_y) / self._cpm_y
    def _raw_to_mm_z(self, raw): return (raw - self._home_z) / self._cpm_z

    _SW_STATES = {0x00:'NotReady',0x40:'Disabled',0x21:'ReadyOn',
                  0x23:'SwitchedOn',0x27:'OpEnabled',0x17:'QuickStop',0x08:'Fault'}

    def _decode_sw(self, sw): return self._SW_STATES.get(sw & 0x7F, f'0x{sw & 0x7F:02X}')


def main(args=None):
    rclpy.init(args=args)
    node = MotionControllerNode()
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
