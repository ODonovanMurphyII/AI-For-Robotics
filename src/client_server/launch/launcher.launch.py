from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    return LaunchDescription([
        Node(
            package='client_server',
            executable='client',
            output="screen"
        ),

        Node(
            package='client_server',
            executable='server',
            output="screen"
        )
    ])