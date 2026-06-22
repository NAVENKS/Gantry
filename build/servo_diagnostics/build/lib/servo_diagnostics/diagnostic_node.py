"""
servo_diagnostics/diagnostic_node.py  — NODE 6
Single Responsibility: Aggregate drive state and publish /diagnostics
in standard ROS2 format plus human-readable status string.

Mapped from: decode_sw() + GUI status bar logic in gui/app.py
"""
import rclpy
from rclpy.node import Node
from rclpy.executors import MultiThreadedExecutor
from rclpy.qos import QoSProfile, ReliabilityPolicy, HistoryPolicy

from std_msgs.msg import String
from sensor_msgs.msg import JointState
from diagnostic_msgs.msg import DiagnosticArray, DiagnosticStatus, KeyValue
from servo_interfaces.msg import DriveStatus

RELIABLE_QOS = QoSProfile(
    reliability=ReliabilityPolicy.RELIABLE,
    history=HistoryPolicy.KEEP_LAST, depth=10)

SENSOR_QOS = QoSProfile(
    reliability=ReliabilityPolicy.BEST_EFFORT,
    history=HistoryPolicy.KEEP_LAST, depth=10)

# CiA 402 statusword → human label (from core/ethercat.py decode_sw)
_SW_STATES = {
    0x00: 'NotReady', 0x40: 'Disabled',
    0x21: 'ReadyOn',  0x23: 'SwitchedOn',
    0x27: 'OpEnabled', 0x17: 'QuickStop',
    0x08: 'Fault',
}


def decode_sw(sw: int) -> str:
    return _SW_STATES.get(sw & 0x7F, f'0x{sw & 0x7F:02X}')


class DiagnosticNode(Node):
    def __init__(self):
        super().__init__('diagnostic_node')

        # ── Cached state ───────────────────────────────────────────────────
        self._drive_status: DriveStatus = None
        self._joint_state:  JointState  = None
        self._ec_state:     str         = 'UNKNOWN'

        # ── Subscribers ────────────────────────────────────────────────────
        self._sub_drive = self.create_subscription(
            DriveStatus, '/servo/drive_status',
            self._cb_drive_status, RELIABLE_QOS)
        self._sub_joint = self.create_subscription(
            JointState, '/servo/joint_state',
            self._cb_joint_state, SENSOR_QOS)
        self._sub_ec = self.create_subscription(
            String, '/servo/ethercat_state',
            self._cb_ec_state, RELIABLE_QOS)

        # ── Publishers ─────────────────────────────────────────────────────
        self._pub_diag   = self.create_publisher(DiagnosticArray, '/diagnostics',        RELIABLE_QOS)
        self._pub_human  = self.create_publisher(String,          '/servo/human_status', RELIABLE_QOS)

        # ── Timers ─────────────────────────────────────────────────────────
        self._t_diag  = self.create_timer(1.0,  self._publish_diagnostics)   # 1 Hz
        self._t_human = self.create_timer(0.5,  self._publish_human_status)  # 2 Hz

        self.get_logger().info('diagnostic_node started.')

    # ── Subscribers ────────────────────────────────────────────────────────
    def _cb_drive_status(self, msg: DriveStatus):
        self._drive_status = msg

    def _cb_joint_state(self, msg: JointState):
        self._joint_state = msg

    def _cb_ec_state(self, msg: String):
        self._ec_state = msg.data

    # ── /diagnostics (1 Hz) ───────────────────────────────────────────────
    def _publish_diagnostics(self):
        arr = DiagnosticArray()
        arr.header.stamp = self.get_clock().now().to_msg()

        # EtherCAT bus status
        ec_status = DiagnosticStatus()
        ec_status.name = 'servo/ethercat_bus'
        ec_status.hardware_id = 'ethercat_node'
        ec_status.message = self._ec_state
        ec_status.level = (DiagnosticStatus.OK
                           if self._ec_state == 'OP'
                           else DiagnosticStatus.WARN
                           if self._ec_state in ('SAFEOP', 'PREOP')
                           else DiagnosticStatus.ERROR)
        ec_status.values = [KeyValue(key='bus_state', value=self._ec_state)]
        arr.status.append(ec_status)

        # Drive status
        if self._drive_status is not None:
            ds = self._drive_status
            drive_status = DiagnosticStatus()
            drive_status.name = 'servo/drives'
            drive_status.hardware_id = 'motion_controller_node'

            fault = self._is_fault(ds.sw_x) or self._is_fault(ds.sw_y) or self._is_fault(ds.sw_z)
            if ds.sto:
                drive_status.level = DiagnosticStatus.ERROR
                drive_status.message = 'STO active'
            elif fault:
                drive_status.level = DiagnosticStatus.ERROR
                drive_status.message = 'Drive fault detected'
            elif ds.halted:
                drive_status.level = DiagnosticStatus.WARN
                drive_status.message = 'Drives halted'
            elif ds.servo_on:
                drive_status.level = DiagnosticStatus.OK
                drive_status.message = 'Drives operational'
            else:
                drive_status.level = DiagnosticStatus.WARN
                drive_status.message = 'Servo off'

            drive_status.values = [
                KeyValue(key='servo_on',   value=str(ds.servo_on)),
                KeyValue(key='halted',     value=str(ds.halted)),
                KeyValue(key='sto',        value=str(ds.sto)),
                KeyValue(key='state_x',    value=decode_sw(ds.sw_x)),
                KeyValue(key='state_y',    value=decode_sw(ds.sw_y)),
                KeyValue(key='state_z',    value=decode_sw(ds.sw_z)),
                KeyValue(key='sw_x',       value=f'0x{ds.sw_x:04X}'),
                KeyValue(key='sw_y',       value=f'0x{ds.sw_y:04X}'),
                KeyValue(key='sw_z',       value=f'0x{ds.sw_z:04X}'),
            ]
            arr.status.append(drive_status)

        # Joint positions
        if self._joint_state is not None:
            js = self._joint_state
            joint_status = DiagnosticStatus()
            joint_status.name = 'servo/joints'
            joint_status.hardware_id = 'motion_controller_node'
            joint_status.level   = DiagnosticStatus.OK
            joint_status.message = 'Position feedback nominal'
            pos = js.position
            vel = js.velocity
            joint_status.values = [
                KeyValue(key='pos_x_mm', value=f'{pos[0]:.3f}' if len(pos) > 0 else 'n/a'),
                KeyValue(key='pos_y_mm', value=f'{pos[1]:.3f}' if len(pos) > 1 else 'n/a'),
                KeyValue(key='pos_z_mm', value=f'{pos[2]:.3f}' if len(pos) > 2 else 'n/a'),
                KeyValue(key='vel_x_mms', value=f'{vel[0]:.3f}' if len(vel) > 0 else 'n/a'),
                KeyValue(key='vel_y_mms', value=f'{vel[1]:.3f}' if len(vel) > 1 else 'n/a'),
                KeyValue(key='vel_z_mms', value=f'{vel[2]:.3f}' if len(vel) > 2 else 'n/a'),
            ]
            arr.status.append(joint_status)

        self._pub_diag.publish(arr)

    # ── /servo/human_status (2 Hz) ────────────────────────────────────────
    def _publish_human_status(self):
        msg = String()
        if self._drive_status is None:
            msg.data = '⚠ Waiting for drive status...'
        else:
            ds = self._drive_status
            if ds.sto:
                msg.data = '🔴 STO ACTIVE — torque off'
            elif ds.halted:
                msg.data = '🟡 HALTED'
            elif not ds.server_on:
                msg.data = '⬛ Server off'
            elif ds.servo_on:
                if self._joint_state and len(self._joint_state.position) >= 3:
                    p = self._joint_state.position
                    msg.data = (f'🟢 READY  '
                                f'X:{p[0]:.2f} Y:{p[1]:.2f} Z:{p[2]:.2f} mm  '
                                f'[{decode_sw(ds.sw_x)}/{decode_sw(ds.sw_y)}/{decode_sw(ds.sw_z)}]')
                else:
                    msg.data = f'🟢 READY [{ds.status_text}]'
            else:
                msg.data = '⚫ Servo off'
        self._pub_human.publish(msg)

    @staticmethod
    def _is_fault(sw: int) -> bool:
        return (sw & 0x7F) == 0x08


def main(args=None):
    rclpy.init(args=args)
    node = DiagnosticNode()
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
