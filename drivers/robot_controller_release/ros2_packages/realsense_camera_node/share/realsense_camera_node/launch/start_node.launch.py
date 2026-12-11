# Copyright 2023 RealSense, Inc. All Rights Reserved.
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.

"""Launch RealSense camera node with the legacy realsense_camera_node interface."""

import os

import yaml
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, LogInfo, OpaqueFunction
from launch.substitutions import LaunchConfiguration
import launch_ros.actions


configurable_parameters = [
    {'name': 'camera_name', 'default': 'realsense_camera_node', 'description': 'camera unique name'},
    {'name': 'camera_namespace', 'default': '', 'description': 'namespace for camera'},
    {'name': 'serial_no', 'default': "''", 'description': 'choose device by serial number'},
    {'name': 'usb_port_id', 'default': "''", 'description': 'choose device by usb port id'},
    {'name': 'device_type', 'default': "''", 'description': 'choose device by type'},
    {'name': 'config_file', 'default': '', 'description': 'yaml config file'},
    {'name': 'json_file_path', 'default': "''", 'description': 'allows advanced configuration'},
    {'name': 'initial_reset', 'default': 'false', 'description': "''"},
    {'name': 'accelerate_gpu_with_glsl', 'default': "false", 'description': 'enable GPU acceleration with GLSL'},
    {'name': 'rosbag_filename', 'default': "''", 'description': 'A realsense bagfile to run from as a device'},
    {'name': 'rosbag_loop', 'default': 'false', 'description': 'Enable loop playback when playing a bagfile'},
    {'name': 'log_level', 'default': 'info', 'description': 'debug log level [DEBUG|INFO|WARN|ERROR|FATAL]'},
    {'name': 'output', 'default': 'screen', 'description': 'pipe node output [screen|log]'},
    {'name': 'enable_color', 'default': 'true', 'description': 'enable color stream'},
    {'name': 'rgb_camera.color_profile', 'default': '640,480,30', 'description': 'color stream profile'},
    {'name': 'rgb_camera.color_format', 'default': 'RGB8', 'description': 'color stream format'},
    {'name': 'rgb_camera.enable_auto_exposure', 'default': 'true', 'description': 'enable color auto exposure'},
    {'name': 'enable_depth', 'default': 'true', 'description': 'enable depth stream'},
    {'name': 'enable_infra', 'default': 'false', 'description': 'enable infra0 stream'},
    {'name': 'enable_infra1', 'default': 'false', 'description': 'enable infra1 stream'},
    {'name': 'enable_infra2', 'default': 'false', 'description': 'enable infra2 stream'},
    {'name': 'depth_module.depth_profile', 'default': '640,480,30', 'description': 'depth stream profile'},
    {'name': 'depth_module.depth_format', 'default': 'Z16', 'description': 'depth stream format'},
    {'name': 'depth_module.infra_profile', 'default': '0,0,0', 'description': 'infra streams profile'},
    {'name': 'depth_module.infra_format', 'default': 'RGB8', 'description': 'infra0 stream format'},
    {'name': 'depth_module.infra1_format', 'default': 'Y8', 'description': 'infra1 stream format'},
    {'name': 'depth_module.infra2_format', 'default': 'Y8', 'description': 'infra2 stream format'},
    {'name': 'depth_module.color_profile', 'default': '0,0,0', 'description': 'Depth module color stream profile'},
    {'name': 'depth_module.color_format', 'default': 'RGB8', 'description': 'Depth module color stream format'},
    {'name': 'depth_module.exposure', 'default': '8500', 'description': 'Depth module manual exposure value'},
    {'name': 'depth_module.gain', 'default': '16', 'description': 'Depth module manual gain value'},
    {'name': 'depth_module.hdr_enabled', 'default': 'false', 'description': 'Depth module hdr enablement flag'},
    {'name': 'depth_module.enable_auto_exposure', 'default': 'true', 'description': 'enable depth auto exposure'},
    {'name': 'depth_module.exposure.1', 'default': '7500', 'description': 'Depth module first exposure value'},
    {'name': 'depth_module.gain.1', 'default': '16', 'description': 'Depth module first gain value'},
    {'name': 'depth_module.exposure.2', 'default': '1', 'description': 'Depth module second exposure value'},
    {'name': 'depth_module.gain.2', 'default': '16', 'description': 'Depth module second gain value'},
    {'name': 'enable_sync', 'default': 'false', 'description': 'enable sync mode'},
    {'name': 'depth_module.inter_cam_sync_mode', 'default': "0", 'description': '[0-Default, 1-Master, 2-Slave]'},
    {'name': 'enable_rgbd', 'default': 'false', 'description': 'enable rgbd topic'},
    {'name': 'enable_gyro', 'default': 'true', 'description': 'enable gyro stream'},
    {'name': 'enable_accel', 'default': 'true', 'description': 'enable accel stream'},
    {'name': 'enable_motion', 'default': 'false', 'description': 'enable motion stream for DDS devices'},
    {'name': 'gyro_fps', 'default': '0', 'description': "''"},
    {'name': 'accel_fps', 'default': '0', 'description': "''"},
    {'name': 'motion_fps', 'default': '0', 'description': 'motion stream samples per second'},
    {'name': 'unite_imu_method', 'default': "2", 'description': '[0-None, 1-copy, 2-linear_interpolation]'},
    {'name': 'clip_distance', 'default': '-2.', 'description': "''"},
    {'name': 'angular_velocity_cov', 'default': '0.01', 'description': "''"},
    {'name': 'linear_accel_cov', 'default': '0.01', 'description': "''"},
    {'name': 'diagnostics_period', 'default': '0.0', 'description': 'Rate of publishing diagnostics. 0=Disabled'},
    {'name': 'publish_tf', 'default': 'true', 'description': 'enable/disable publishing static & dynamic TF'},
    {'name': 'tf_publish_rate', 'default': '0.0', 'description': 'rate in Hz for publishing dynamic TF'},
    {'name': 'pointcloud.enable', 'default': 'false', 'description': ''},
    {'name': 'pointcloud.stream_filter', 'default': '2', 'description': 'texture stream for pointcloud'},
    {'name': 'pointcloud.stream_index_filter', 'default': '0', 'description': 'texture stream index for pointcloud'},
    {'name': 'pointcloud.ordered_pc', 'default': 'false', 'description': ''},
    {'name': 'pointcloud.allow_no_texture_points', 'default': 'false', 'description': "''"},
    {'name': 'align_depth.enable', 'default': 'true', 'description': 'enable align depth filter'},
    {'name': 'colorizer.enable', 'default': 'false', 'description': 'enable colorizer filter'},
    {'name': 'decimation_filter.enable', 'default': 'false', 'description': 'enable decimation filter'},
    {'name': 'rotation_filter.enable', 'default': 'false', 'description': 'enable rotation filter'},
    {'name': 'rotation_filter.rotation', 'default': '0.0', 'description': 'rotation value'},
    {'name': 'spatial_filter.enable', 'default': 'false', 'description': 'enable spatial filter'},
    {'name': 'temporal_filter.enable', 'default': 'false', 'description': 'enable temporal filter'},
    {'name': 'disparity_filter.enable', 'default': 'false', 'description': 'enable disparity filter'},
    {'name': 'hole_filling_filter.enable', 'default': 'false', 'description': 'enable hole filling filter'},
    {'name': 'hdr_merge.enable', 'default': 'false', 'description': 'hdr_merge filter enablement flag'},
    {'name': 'wait_for_device_timeout', 'default': '-1.', 'description': 'Timeout for waiting for device'},
    {'name': 'reconnect_timeout', 'default': '6.', 'description': 'Timeout between reconnection attempts'},
    {'name': 'base_frame_id', 'default': 'link', 'description': 'Root frame of the sensors transform tree'},
    {'name': 'tf_prefix', 'default': '', 'description': 'prefix to be prepended to all frame IDs'},
    {'name': 'decimation_filter.filter_magnitude', 'default': '2', 'description': 'decimation filter magnitude'},
    {'name': 'enable_safety', 'default': 'false', 'description': 'enable safety stream'},
    {'name': 'safety_camera.safety_mode', 'default': '0', 'description': '[int] 0-Run, 1-Standby, 2-Service'},
    {'name': 'enable_labeled_point_cloud', 'default': 'false', 'description': 'enable labeled point cloud stream'},
    {'name': 'depth_mapping_camera.labeled_point_cloud_profile', 'default': '0,0,0', 'description': 'Label PointCloud stream profile'},
    {'name': 'enable_occupancy', 'default': 'false', 'description': 'enable occupancy stream'},
    {'name': 'depth_mapping_camera.occupancy_profile', 'default': '0,0,0', 'description': 'Occupancy stream profile'},
]


def declare_configurable_parameters(parameters):
    return [
        DeclareLaunchArgument(param['name'], default_value=param['default'], description=param['description'])
        for param in parameters
    ]


def set_configurable_parameters(parameters):
    return {param['name']: LaunchConfiguration(param['name']) for param in parameters}


def yaml_to_dict(path_to_yaml):
    with open(path_to_yaml, 'r', encoding='utf-8') as f:
        return yaml.load(f, Loader=yaml.SafeLoader) or {}


def load_legacy_config(path_to_yaml):
    raw = yaml_to_dict(path_to_yaml)
    return raw.get('realsense_camera_node', {}).get('ros__parameters', raw)


def map_legacy_parameters(legacy_params):
    params = {}
    width = legacy_params.get('camera_image_frame_width')
    height = legacy_params.get('camera_image_frame_height')
    rate = legacy_params.get('camera_image_frame_rate')
    if width and height and rate:
        profile = f'{width},{height},{rate}'
        params['rgb_camera.color_profile'] = profile
        params['depth_module.depth_profile'] = profile
    if 'is_publish_pointcloud' in legacy_params:
        params['pointcloud.enable'] = legacy_params['is_publish_pointcloud']
    if 'is_depth2color' in legacy_params:
        params['align_depth.enable'] = legacy_params['is_depth2color']
    if 'robot_base_frame_id' in legacy_params:
        params['base_frame_id'] = legacy_params['robot_base_frame_id']
    return params


def launch_setup(context, params, param_name_suffix=''):
    config_file = LaunchConfiguration('config_file' + param_name_suffix).perform(context)
    if not config_file or config_file == "''":
        config_file = os.path.join(
            get_package_share_directory('realsense_camera_node'),
            'config',
            'realsense_camera_node_parameters_setting.yaml',
        )
    legacy_params = load_legacy_config(config_file)
    params_from_file = map_legacy_parameters(legacy_params)
    system_monitor_topic = legacy_params.get('system_monitor_topic', 'system_monitor_defined')

    lifecycle_param_file = os.path.join(os.path.dirname(__file__), '..', 'config', 'global_settings.yaml')
    lifecycle_params = yaml_to_dict(lifecycle_param_file)
    use_lifecycle_node = lifecycle_params.get('use_lifecycle_node', False)

    output = LaunchConfiguration('output' + param_name_suffix)
    node_action = launch_ros.actions.LifecycleNode if use_lifecycle_node else launch_ros.actions.Node
    log_message = 'Launching as LifecycleNode' if use_lifecycle_node else 'Launching as Normal ROS Node'

    if os.getenv('ROS_DISTRO') == 'foxy':
        output = context.perform_substitution(output)

    return [
        LogInfo(msg=f'Launching RealSense camera: {log_message}'),
        node_action(
            package='realsense_camera_node',
            namespace=LaunchConfiguration('camera_namespace' + param_name_suffix),
            name=LaunchConfiguration('camera_name' + param_name_suffix),
            executable='realsense_camera_node',
            parameters=[params, params_from_file],
            remappings=[
                ('~/color/image_raw', '~/color/bgr/image_raw'),
                ('~/depth/image_rect_raw', '~/depth/u16/image_raw'),
                ('~/aligned_depth_to_color/image_raw', '~/depth/u16/image_raw'),
                ('~/color/camera_info', '~/camera_info'),
                ('~/depth/color/points', '~/xyz/pointcloud'),
            ],
            output=output,
            arguments=['--ros-args', '--log-level', LaunchConfiguration('log_level' + param_name_suffix)],
            emulate_tty=True,
        ),
        launch_ros.actions.Node(
            package='realsense_camera_node',
            executable='realsense_camera_compat_node.py',
            name='realsense_camera_node_compat',
            output=output,
            parameters=[{
                'system_monitor_topic': system_monitor_topic,
            }],
        ),
    ]


def generate_launch_description():
    return LaunchDescription(
        declare_configurable_parameters(configurable_parameters)
        + [OpaqueFunction(function=launch_setup, kwargs={'params': set_configurable_parameters(configurable_parameters)})]
    )
