# lidar_topic_validator

一个轻量级 C++ 订阅验证节点，用来替代 `ros2 topic hz` 检查 Livox 雷达话题的真实接收频率。它支持两种雷达消息：

- `custom`：`custom_msg/msg/LivoxPointcloud`
- `pointcloud2`：`sensor_msgs/msg/PointCloud2`

## 构建

在工作空间根目录执行：

```bash
cd /home/robot/ros2_packages_arm/ros2_node_rizhi
colcon build --packages-select custom_msg lidar_topic_validator
source install/setup.bash
```

如果你同时改了驱动，可以一起编译：

```bash
colcon build --packages-select custom_msg livox_lidar_node lidar_topic_validator
source install/setup.bash
```

## 订阅 Livox custom msg

```bash
ros2 run lidar_topic_validator lidar_topic_validator_node --ros-args \
  -p topic:=/livox_Lidar_node/xyz/pointcloud \
  -p msg_type:=custom
```

等价写法：

```bash
ros2 run lidar_topic_validator lidar_topic_validator_node --ros-args \
  -p topic:=/livox_Lidar_node/xyz/pointcloud \
  -p data_type:=custom
```

## 订阅 PointCloud2

先把驱动 launch 里的 `xfer_format` 切到 `0`，然后运行：

```bash
ros2 run lidar_topic_validator lidar_topic_validator_node --ros-args \
  -p topic:=/livox_Lidar_node/xyz/pointcloud \
  -p msg_type:=pointcloud2
```

## 常用参数

```bash
ros2 run lidar_topic_validator lidar_topic_validator_node --ros-args \
  -p topic:=/livox_Lidar_node/xyz/pointcloud \
  -p msg_type:=custom \
  -p qos_reliability:=best_effort \
  -p qos_depth:=10 \
  -p print_period_sec:=1.0
```

参数说明：

- `topic`：要订阅的雷达话题。
- `msg_type` / `data_type`：消息类型，支持 `custom`、`livox_custom`、`pointcloud2`、`pc2`。
- `qos_reliability`：`best_effort` 或 `reliable`。默认 `best_effort`，兼容性更好。
- `qos_depth`：订阅队列深度，默认 `10`。
- `print_period_sec`：统计打印周期，默认 `1.0` 秒。

## 输出解读

典型输出：

```text
[lidar_topic_validator][custom] topic='/livox_Lidar_node/xyz/pointcloud' recv_fps=10.00 frames=10 points/s=200000 avg_points=20000 payload_MB/s=3.80 recv_gap_ms(avg/min/max)=100.00/99.12/100.85 source_dt_ms(avg/min/max)=100.00/100.00/100.00 header_lag_ms(avg/min/max)=2.31/1.80/3.20 callback_us(avg/max)=8.4/31.2 mismatched_point_num=0 source_backwards=0
```

重点看：

- `recv_fps`：这个 C++ 节点实际收到的频率。它比 `ros2 topic hz` 更适合验证 custom msg。
- `points/s`、`avg_points`：点数是否稳定。MID360s 10Hz 正常大约是 `200000 points/s`。
- `recv_gap_ms`：节点收到两帧之间的墙钟间隔，10Hz 应接近 `100ms`。
- `source_dt_ms`：消息时间戳间隔，10Hz 应接近 `100ms`。
- `header_lag_ms`：收到消息时刻减去 header 时间戳。只有系统时间和雷达时间一致时才有参考价值。
- `mismatched_point_num`：custom msg 中 `point_num` 和 `points.size()` 不一致的次数，正常应为 `0`。
- `source_backwards`：时间戳倒退次数，正常应为 `0`。

## 和驱动内置日志一起判断

如果驱动日志里：

```text
[livox_debug][custom_publish] fps=10.00
```

但这个节点显示：

```text
recv_fps=6.00
```

那问题在 ROS2/DDS 传输或订阅端匹配，不在驱动聚帧链路。

如果这个节点显示 `recv_fps=10.00`，但 `ros2 topic hz` 显示 6Hz，那么就是 `ros2 topic hz` 对大 custom msg 的 Python 反序列化统计不准。
