#!/bin/sh


ros2 run xacro xacro mini_quad.xacro>mini_quad.urdf
cp mini_quad.urdf ../urdf/
../../../../../third_party/mujoco/bin/compile mini_quad.urdf mini_quad.xml
#check_urdf mini_hex.urdf
#../../../../../third_party/mujoco/bin/compile mini_quad.urdf mini_quad.xml

