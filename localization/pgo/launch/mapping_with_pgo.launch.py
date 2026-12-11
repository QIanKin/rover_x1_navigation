from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.conditions import IfCondition
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution
from launch_ros.actions import Node
from launch_ros.substitutions import FindPackageShare


def generate_launch_description():
    map_dir = LaunchConfiguration('map_dir')
    map_name = LaunchConfiguration('map_name')
    use_rviz = LaunchConfiguration('use_rviz')
    use_sim_time = LaunchConfiguration('use_sim_time')
    config_path = PathJoinSubstitution([
        FindPackageShare('pgo'), 'config', 'pgo.yaml'
    ])
    rviz_config = PathJoinSubstitution([
        FindPackageShare('pgo'), 'rviz', 'pgo.rviz'
    ])

    return LaunchDescription([
        DeclareLaunchArgument(
            'map_dir',
            default_value='/home/zhanghechao/桌面/rover_x1_navigation/localization/data/map',
            description='Directory used by the PGO map save service',
        ),
        DeclareLaunchArgument(
            'map_name', default_value='map.pcd',
            description='PCD filename written by the PGO save service',
        ),
        DeclareLaunchArgument(
            'use_rviz', default_value='false',
            description='Launch RViz with PGO mapping displays',
        ),
        DeclareLaunchArgument(
            'use_sim_time', default_value='false',
            description='Use ROS simulation time when enabled',
        ),
        Node(
            package='fast_lio',
            executable='fastlio_mapping',
            name='laser_mapping',
            output='screen',
            parameters=[
                PathJoinSubstitution([
                    FindPackageShare('fast_lio'), 'config', 'mid360.yaml'
                ]),
                {'use_sim_time': use_sim_time},
            ],
        ),
        Node(
            package='pgo',
            executable='pgo_node',
            name='pgo_node',
            output='screen',
            parameters=[{
                'config_path': config_path,
                'map_dir': map_dir,
                'map_name': map_name,
                'use_sim_time': use_sim_time,
            }],
        ),
        Node(
            package='rviz2',
            executable='rviz2',
            name='pgo_rviz',
            arguments=['-d', rviz_config],
            condition=IfCondition(use_rviz),
            output='screen',
        ),
    ])
