#!/bin/sh


ros2 run xacro xacro mini_hex_v2.xacro>mini_hex_v2.urdf
#mv mini_hex_v2.urdf ../urdf/ 
../../../../../third_party/mujoco/bin/compile mini_hex_v2.urdf mini_hex_v2.xml
#check_urdf mini_hex.urdf
#../../../../third_party/mujoco/bin/compile mini_hex.urdf mini_hex.xml

