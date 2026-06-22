"""
servo_config/config_server_node.py  — NODE 5
Single Responsibility: Be the single source of truth for all hardware
constants. Expose them as ROS2 declared parameters with live reload.

Mapped from: core/config.py
"""
import json
import rclpy
from rclpy.node import Node
from rclpy.executors import MultiThreadedExecutor
from rcl_interfaces.msg import ParameterDescriptor, ParameterType, SetParametersResult
from std_msgs.msg import String
from servo_interfaces.srv import GetConfig, SetConfig


class ConfigServerNode(Node):
    def __init__(self):
        super().__init__('config_server_node')

        # ── Declare every hardware constant as a ROS2 parameter ────────────
        self._declare_params()

        # ── Parameter change callback ───────────────────────────────────────
        self.add_on_set_parameters_callback(self._on_set_params)

        # ── Services ───────────────────────────────────────────────────────
        self._srv_get = self.create_service(
            GetConfig, '/servo/get_config', self._cb_get_config)
        self._srv_set = self.create_service(
            SetConfig, '/servo/set_config', self._cb_set_config)

        # ── Publisher: config_changed event ────────────────────────────────
        self._pub_changed = self.create_publisher(String, '/servo/config_changed', 10)

        self.get_logger().info('config_server_node started — all parameters declared.')

    # ── Parameter declarations ──────────────────────────────────────────────
    def _declare_params(self):
        def dp(name, value, desc, ptype):
            descriptor = ParameterDescriptor(
                description=desc, type=ptype, read_only=False)
            self.declare_parameter(name, value, descriptor)

        I = ParameterType.PARAMETER_INTEGER
        D = ParameterType.PARAMETER_DOUBLE

        # Mechanical
        dp('counts_per_rev_x', 131072,    'Encoder counts per revolution X', I)
        dp('mm_per_rev_x',     80.0,      'Ball-screw pitch mm per rev X',   D)
        dp('counts_per_rev_y', 131072,    'Encoder counts per revolution Y', I)
        dp('mm_per_rev_y',     80.0,      'Ball-screw pitch mm per rev Y',   D)
        dp('counts_per_rev_z', 131072,    'Encoder counts per revolution Z', I)
        dp('mm_per_rev_z',     80.0,      'Ball-screw pitch mm per rev Z',   D)
        # Motion profile
        dp('profile_velocity',     1000000, 'Profile velocity counts/s',      I)
        dp('profile_acceleration', 100000,  'Profile acceleration counts/s²', I)
        dp('profile_deceleration', 100000,  'Profile deceleration counts/s²', I)
        # Stop detection
        dp('vel_zero_threshold',  300,   'Velocity threshold for stop (counts/s)', I)
        dp('vel_zero_confirm_ms', 5,     'Consecutive cycles to confirm stop',     I)
        dp('dwell_between_moves_s', 0.01,'Dwell between moves (s)',                D)
        # Home offsets
        dp('home_offset_x', 1084206,   'Raw encoder count at X machine zero', I)
        dp('home_offset_y', 40212587,  'Raw encoder count at Y machine zero', I)
        dp('home_offset_z', 153396,    'Raw encoder count at Z machine zero', I)
        # Derived (read-only convenience)
        dp('adapter',  'enp7s0',  'EtherCAT network adapter name', ParameterType.PARAMETER_STRING)
        dp('cycle_ns', 1000000,   'EtherCAT cycle time in nanoseconds', I)
        dp('num_slaves', 3,       'Number of active EtherCAT slaves (1-3)', I)

    # ── Parameter change validation ─────────────────────────────────────────
    def _on_set_params(self, params):
        for p in params:
            if p.name in ('num_slaves',) and p.value not in (1, 2, 3):
                return SetParametersResult(
                    successful=False, reason='num_slaves must be 1, 2, or 3')
            if p.name in ('profile_velocity', 'profile_acceleration', 'profile_deceleration',
                          'vel_zero_threshold') and p.value <= 0:
                return SetParametersResult(
                    successful=False, reason=f'{p.name} must be > 0')

        # Publish change event
        changed_names = [p.name for p in params]
        msg = String()
        msg.data = json.dumps({'changed': changed_names})
        self._pub_changed.publish(msg)
        self.get_logger().info(f'Parameters updated: {changed_names}')
        return SetParametersResult(successful=True)

    # ── /servo/get_config ──────────────────────────────────────────────────
    def _cb_get_config(self, request, response):
        param_names = [
            'counts_per_rev_x', 'mm_per_rev_x',
            'counts_per_rev_y', 'mm_per_rev_y',
            'counts_per_rev_z', 'mm_per_rev_z',
            'profile_velocity', 'profile_acceleration', 'profile_deceleration',
            'vel_zero_threshold', 'vel_zero_confirm_ms', 'dwell_between_moves_s',
            'home_offset_x', 'home_offset_y', 'home_offset_z',
            'adapter', 'cycle_ns', 'num_slaves',
        ]
        config = {name: self.get_parameter(name).value for name in param_names}
        # Append derived counts_per_mm
        config['counts_per_mm_x'] = config['counts_per_rev_x'] / config['mm_per_rev_x']
        config['counts_per_mm_y'] = config['counts_per_rev_y'] / config['mm_per_rev_y']
        config['counts_per_mm_z'] = config['counts_per_rev_z'] / config['mm_per_rev_z']
        response.config_json = json.dumps(config, indent=2)
        return response

    # ── /servo/set_config ──────────────────────────────────────────────────
    def _cb_set_config(self, request, response):
        try:
            patch = json.loads(request.config_json)
        except json.JSONDecodeError as e:
            response.success = False
            response.message = f'JSON parse error: {e}'
            return response

        from rcl_interfaces.msg import Parameter as RclParam
        results = []
        for name, value in patch.items():
            try:
                param = rclpy.parameter.Parameter(name, value=value)
                res = self.set_parameters([param])
                results.append((name, res[0].successful, res[0].reason))
            except Exception as e:
                results.append((name, False, str(e)))

        failed = [(n, r) for n, ok, r in results if not ok]
        if failed:
            response.success = False
            response.message = f'Some params failed: {failed}'
        else:
            response.success = True
            response.message = f'Updated: {list(patch.keys())}'
        return response


def main(args=None):
    rclpy.init(args=args)
    node = ConfigServerNode()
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
