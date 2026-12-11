# camera_topic_validator

轻量级 C++ 相机频率验证节点，用来替代 SOP 中的相机 Python 监控脚本和 `ros2 topic hz`。

节点只检查两路相机数据：

- 彩色流：`sensor_msgs/msg/Image` 或 `sensor_msgs/msg/CompressedImage`
- 深度流：`sensor_msgs/msg/Image`

默认兼容当前算力背包 Realsense 节点话题：

- `/realsense_camera_node/color/bgr/image_raw`
- `/realsense_camera_node/color/compressed/image_raw`
- `/realsense_camera_node/depth/u16/image_raw`

同时预置了少量常见候选话题，适配不同镜像版本；如果现场话题不同，直接用参数覆盖即可。

## 构建

在 ROS2 工作空间根目录执行：

```bash
colcon build --packages-select camera_topic_validator
source install/setup.bash
```

如果和现有节点一起编译：

```bash
colcon build --packages-select realsense_camera_node camera_topic_validator
source install/setup.bash
```

## 快速检查

先启动相机节点：

```bash
source ~/robot_controller_release/ros2_packages/setup.bash
ros2 launch realsense_camera_node start_node.launch.py
```

另开终端运行验证节点：

```bash
source ~/robot_controller_release/ros2_packages/setup.bash
ros2 run camera_topic_validator camera_topic_validator_node --ros-args \
  -p print_period_sec:=1.0
```

典型输出：

```text
[camera_topic_validator][camera_color] status=OK error_flag=0 active_topic='/realsense_camera_node/color/bgr/image_raw' recv_fps=30.00 ...
[camera_topic_validator][camera_depth] status=OK error_flag=0 active_topic='/realsense_camera_node/depth/u16/image_raw' recv_fps=30.00 ...
```

重点看：

- `status=OK`：当前周期通过。
- `error_flag=0`：当前周期无错误。
- `recv_fps`：C++ 节点实际收到的帧率。
- `missed_est`：按 `expected_fps` 估算的当前周期缺帧数。
- `recv_gap_ms(avg/min/max)`：本节点接收相邻帧间隔。

## 压测/老化日志

用于替换 `camera_monitor.py` 时，建议按 60 秒统计并输出 CSV：

```bash
ros2 run camera_topic_validator camera_topic_validator_node --ros-args \
  -p print_period_sec:=60.0 \
  -p expected_fps:=30.0 \
  -p min_fps:=29.0 \
  -p max_missed_frames:=1 \
  -p csv_path:=camera_rate.csv
```

CSV 中每分钟会有两行，分别是 `camera_color` 和 `camera_depth`。检查 `error_flag` 列即可：

- `error_flag=0`：该分钟该路相机频率正常。
- `error_flag=1`：无数据、低频或缺帧超过阈值。

如需固定时长并让异常时返回非 0：

```bash
ros2 run camera_topic_validator camera_topic_validator_node --ros-args \
  -p duration_sec:=86400.0 \
  -p exit_on_error:=true \
  -p print_period_sec:=60.0 \
  -p expected_fps:=30.0 \
  -p min_fps:=29.0 \
  -p max_missed_frames:=1 \
  -p csv_path:=camera_rate.csv
```

## 不同镜像版本的话题覆盖

如果 `ros2 topic list` 看到的话题和默认不一致，可以覆盖对应参数。

未压缩彩色图：

```bash
ros2 run camera_topic_validator camera_topic_validator_node --ros-args \
  -p color_image_topic:=/your/color/image_raw \
  -p depth_topic:=/your/depth/image_raw
```

压缩彩色图：

```bash
ros2 run camera_topic_validator camera_topic_validator_node --ros-args \
  -p color_compressed_topic:=/your/color/image_compressed \
  -p depth_topic:=/your/depth/image_raw
```

也可以传入候选列表：

```bash
ros2 run camera_topic_validator camera_topic_validator_node --ros-args \
  -p color_image_topics:="[/topic_a/color/image_raw,/topic_b/color/image_raw]" \
  -p depth_topics:="[/topic_a/depth/image_raw,/topic_b/depth/image_raw]"
```

节点会选择最先收到数据的话题作为 active topic；如果该话题超过 `stale_sec` 没有数据，会自动切到其它有数据的候选话题。
