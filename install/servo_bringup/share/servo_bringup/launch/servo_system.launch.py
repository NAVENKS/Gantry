"""
servo_bringup/launch/servo_system.launch.py
Launches all 6 SERVO gantry ROS2 nodes with parameter file.
"""
import os
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, LogInfo
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node
from ament_index_python.packages import get_package_share_directory


def generate_launch_description():
    config_pkg = get_package_share_directory('servo_config')
    params_file = os.path.join(config_pkg, 'config', 'servo_params.yaml')

    adapter_arg = DeclareLaunchArgument(
        'adapter', default_value='enp7s0',
        description='EtherCAT network adapter name')

    num_axes_arg = DeclareLaunchArgument(
        'num_axes', default_value='3',
        description='Number of active axes (1, 2, or 3)')

    return LaunchDescription([
        adapter_arg,
        num_axes_arg,

        # ── NODE 5: config_server_node (no hardware deps — start first) ───
        Node(
            package='servo_config',
            executable='config_server_node',
            name='config_server_node',
            parameters=[params_file],
            output='screen',
            emulate_tty=True,
        ),

        # ── NODE 1: ethercat_node ─────────────────────────────────────────
        Node(
            package='servo_ethercat',
            executable='ethercat_node',
            name='ethercat_node',
            parameters=[params_file, {
                'adapter':   LaunchConfiguration('adapter'),
                'num_axes':  LaunchConfiguration('num_axes'),
            }],
            output='screen',
            emulate_tty=True,
        ),

        # ── NODE 2: motion_controller_node ────────────────────────────────
        Node(
            package='servo_motion',
            executable='motion_controller_node',
            name='motion_controller_node',
            parameters=[params_file, {
                'num_axes': LaunchConfiguration('num_axes'),
            }],
            output='screen',
            emulate_tty=True,
        ),

        # ── HOMING NODE ───────────────────────────────────────────────────
        Node(
            package='servo_motion',
            executable='homing_node',
            name='homing_node',
            parameters=[params_file, {
                'num_axes': LaunchConfiguration('num_axes'),
            }],
            output='screen',
            emulate_tty=True,
        ),

        # ── NODE 3: ngc_parser_node ───────────────────────────────────────
        Node(
            package='servo_program',
            executable='ngc_parser_node',
            name='ngc_parser_node',
            output='screen',
            emulate_tty=True,
        ),

        # ── NODE 4: program_executor_node ─────────────────────────────────
        Node(
            package='servo_program',
            executable='program_executor_node',
            name='program_executor_node',
            output='screen',
            emulate_tty=True,
        ),

        # ── NODE 6: diagnostic_node ───────────────────────────────────────
        Node(
            package='servo_diagnostics',
            executable='diagnostic_node',
            name='diagnostic_node',
            output='screen',
            emulate_tty=True,
        ),

        LogInfo(msg='=== SERVO Gantry ROS2 System Launched ==='),
    ])
