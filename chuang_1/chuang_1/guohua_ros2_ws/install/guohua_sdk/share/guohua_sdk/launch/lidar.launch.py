"""Start the existing M10P backend and the SDK's read-only subscriber (domain 99)."""
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, EmitEvent, ExecuteProcess, LogInfo, RegisterEventHandler
from launch.event_handlers import OnProcessExit
from launch.events import Shutdown
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node


def generate_launch_description():
    backend = ExecuteProcess(
        cmd=['systemctl', '--user', 'start', 'guohua-lidar.service'],
        output='screen')
    subscriber = Node(
        package='guohua_sdk', executable='lidar_subscriber',
        name='guohua_lidar_subscriber', output='screen',
        additional_env={'ROS_DOMAIN_ID': '99'},
        arguments=['--namespace', LaunchConfiguration('lidar_namespace')])

    def on_backend_ready(event, context):
        if event.returncode == 0:
            return [subscriber]
        return [LogInfo(msg='ERROR: Unable to start guohua-lidar.service'),
                EmitEvent(event=Shutdown(reason='LiDAR backend failed to start'))]

    return LaunchDescription([
        DeclareLaunchArgument('lidar_namespace', default_value='x10'),
        RegisterEventHandler(OnProcessExit(target_action=backend,
                                          on_exit=on_backend_ready)),
        backend,
    ])
