from launch import LaunchDescription
from launch_ros.actions import Node
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration

def generate_launch_description():
    return LaunchDescription([
        DeclareLaunchArgument(
            'lower_computer_id',
            default_value='lower_computer_001',
            description='Lower computer device ID'
        ),
        
        DeclareLaunchArgument(
            'publish_rate',
            default_value='2.0',
            description='Sensor data publish rate (Hz)'
        ),
        
        # 下位机节点
        Node(
            package='greenhouse_controller',
            executable='lower_computer_node',
            name='lower_computer_node',
            parameters=[{
                'device_id': LaunchConfiguration('lower_computer_id'),
                'publish_rate': LaunchConfiguration('publish_rate')
            }],
            output='screen'
        ),
        
        # 上位机节点
        Node(
            package='greenhouse_ui',
            executable='upper_computer_node',
            name='upper_computer_node',
            output='screen'
        ),
        
        # 数据管理节点
        Node(
            package='greenhouse_data_manager',
            executable='data_manager_node',
            name='data_manager_node',
            output='screen'
        ),
        
        # 报警管理节点
        Node(
            package='greenhouse_alarm',
            executable='alarm_manager_node',
            name='alarm_manager_node',
            output='screen'
        )
    ])
