# FAST-LIO2 PGO backend

The PGO node subscribes to synchronized `/cloud_registered_body` and `/Odometry` pairs. Only keyframes are retained. Keyframes become pose-graph nodes, are used for loop detection and optimization, and are transformed into the final map during the save service.

The frontend continues to publish `odom -> body`. PGO publishes the globally optimized `map -> odom` correction and `/pgo/optimized_path`. Its `save_maps` service reconstructs the PCD from the optimized keyframe poses.

## Start with a running FAST-LIO2 frontend

```bash
ros2 launch pgo pgo_launch.py
```

To start FAST-LIO2 and PGO together:

```bash
ros2 launch pgo mapping_with_pgo.launch.py
```

The default output is `localization/data/map/map.pcd`. Override either value at launch:

```bash
ros2 launch pgo mapping_with_pgo.launch.py map_dir:=/path/to/maps map_name:=site_a.pcd
```

Save the optimized map and keyframe patches with their optimized poses:

```bash
ros2 service call /pgo/save_maps pgo/srv/SaveMaps "{file_path: '', save_patches: true}"
```

When `file_path` is empty, the launch-configured map directory is used. The configured map filename is always used. Set `save_patches` to `false` to write only the reconstructed PCD.

The PGO package requires ROS 2 Humble, PCL, Eigen, yaml-cpp, message_filters, and GTSAM. The current host does not provide GTSAM through its configured Ubuntu package sources, so the package cannot be built on this host until GTSAM development files are provided.
