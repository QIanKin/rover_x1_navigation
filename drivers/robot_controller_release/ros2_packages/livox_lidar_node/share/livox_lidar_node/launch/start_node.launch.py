import os
from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource

def generate_launch_description():
    cur_path = os.path.split(os.path.realpath(__file__))[0] + '/'
    mid360_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(cur_path + 'msg_MID360s_launch.py')
    )
    return LaunchDescription([
        mid360_launch,
    ])
