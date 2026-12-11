// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:msg/ObstacleDetection.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__STRUCT_H_
#define CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'obstacle_position'
// Member 'obstacle_volume'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/ObstacleDetection in the package custom_msg.
typedef struct custom_msg__msg__ObstacleDetection
{
  std_msgs__msg__Header header;
  bool detect_state;
  int8_t direction;
  rosidl_runtime_c__float__Sequence obstacle_position;
  rosidl_runtime_c__float__Sequence obstacle_volume;
} custom_msg__msg__ObstacleDetection;

// Struct for a sequence of custom_msg__msg__ObstacleDetection.
typedef struct custom_msg__msg__ObstacleDetection__Sequence
{
  custom_msg__msg__ObstacleDetection * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__msg__ObstacleDetection__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__STRUCT_H_
