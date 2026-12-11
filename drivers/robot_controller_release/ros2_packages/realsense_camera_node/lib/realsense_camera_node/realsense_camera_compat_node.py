#!/usr/bin/env python3

import json

import rclpy
from rclpy.node import Node
from std_msgs.msg import String


class RealSenseCameraCompatNode(Node):
    def __init__(self):
        super().__init__('realsense_camera_node_compat')
        self.declare_parameter('system_monitor_topic', 'system_monitor_defined')
        monitor_topic = self.get_parameter('system_monitor_topic').get_parameter_value().string_value

        self.description_pub = self.create_publisher(String, '/realsense_camera_node/description', 1)
        self.monitor_sub = self.create_subscription(String, monitor_topic, self._on_monitor_message, 1)
        self.timer = self.create_timer(10.0, self._publish_description)

        self.description = {
            'NodeName': 'realsense_camera_node',
            'NodeState': 'start',
            'Comment': 'RealSense camera driver based on Intel RealSense ROS wrapper',
            'PublishTopics': [
                '/realsense_camera_node/description : std_msgs::msg::String',
                '/realsense_camera_node/tf_static : geometry_msgs::msg::TransformStamped',
                '/realsense_camera_node/color/bgr/image_raw : sensor_msgs::msg::Image',
                '/realsense_camera_node/depth/u16/image_raw : sensor_msgs::msg::Image',
                '/realsense_camera_node/xyz/pointcloud : sensor_msgs::msg::PointCloud2',
                '/realsense_camera_node/camera_info : sensor_msgs::msg::CameraInfo',
                '/realsense_camera_node/imu : sensor_msgs::msg::Imu',
            ],
            'SubscribeTopics': [
                f'{monitor_topic} : std_msgs::msg::String',
            ],
        }

    def _on_monitor_message(self, _msg):
        pass

    def _publish_description(self):
        msg = String()
        msg.data = json.dumps(self.description)
        self.description_pub.publish(msg)


def main(args=None):
    rclpy.init(args=args)
    node = RealSenseCameraCompatNode()
    try:
        rclpy.spin(node)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
