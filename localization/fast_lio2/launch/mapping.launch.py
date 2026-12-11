import os.path

from ament_index_python.packages import get_package_share_directory

from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution

from launch_ros.actions import Node


def generate_launch_description():
    package_path = get_package_share_directory('fast_lio')
    config_path = os.path.join(package_path, 'config', 'mid360.yaml')

    return LaunchDescription([
        DeclareLaunchArgument(
            'use_sim_time', default_value='false',
            description='Use the ROS simulation clock if true',
        ),
        DeclareLaunchArgument(
            'map_dir',
            default_value='/home/robot/rover_x1_navigation/localization/data/map',
            description='Directory where the PCD map is saved',
        ),
        DeclareLaunchArgument(
            'map_name',
            default_value='map.pcd',
            description='Name of the saved PCD map',
        ),
        Node(
            package='fast_lio',
            executable='fastlio_mapping',
            parameters=[
                config_path,
                {
                    'use_sim_time': LaunchConfiguration('use_sim_time'),
                    'map_file_path': PathJoinSubstitution([
                        LaunchConfiguration('map_dir'),
                        LaunchConfiguration('map_name'),
                    ]),
                },
            ],
            output='screen',
        ),
    ])
