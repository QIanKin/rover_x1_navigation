cmake_minimum_required(VERSION 3.8)
project(pgo)

if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Release)
endif()

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(ament_cmake REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rclcpp_components REQUIRED)
find_package(builtin_interfaces REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(nav_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(visualization_msgs REQUIRED)
find_package(tf2_ros REQUIRED)
find_package(message_filters REQUIRED)
find_package(pcl_conversions REQUIRED)
find_package(PCL REQUIRED COMPONENTS common io filters kdtree registration)
find_package(Eigen3 REQUIRED)
find_package(GTSAM REQUIRED)
find_package(yaml-cpp REQUIRED)

rosidl_generate_interfaces(${PROJECT_NAME}
  "srv/SaveMaps.srv"
)

add_executable(pgo_node
  src/pgo_node.cpp
  src/pgos/simple_pgo.cpp
)

target_include_directories(pgo_node PRIVATE
  src
  ${PCL_INCLUDE_DIRS}
  ${GTSAM_INCLUDE_DIR}
)

ament_target_dependencies(pgo_node
  rclcpp
  rclcpp_components
  builtin_interfaces
  geometry_msgs
  nav_msgs
  sensor_msgs
  visualization_msgs
  tf2_ros
  message_filters
  pcl_conversions
)

target_link_libraries(pgo_node
  ${PCL_LIBRARIES}
  Eigen3::Eigen
  gtsam
  yaml-cpp
)

if(ROS_DISTRO STREQUAL "foxy" OR ROS_DISTRO STREQUAL "galactic")
  rosidl_target_interfaces(pgo_node ${PROJECT_NAME} "rosidl_typesupport_cpp")
else()
  rosidl_get_typesupport_target(cpp_typesupport_target ${PROJECT_NAME} "rosidl_typesupport_cpp")
  target_link_libraries(pgo_node ${cpp_typesupport_target})
endif()

install(TARGETS pgo_node DESTINATION lib/${PROJECT_NAME})
install(DIRECTORY launch config rviz DESTINATION share/${PROJECT_NAME})

ament_export_dependencies(rosidl_default_runtime)
ament_package()
