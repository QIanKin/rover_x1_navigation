// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:msg/RobotCommand.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__ROBOT_COMMAND__STRUCT_H_
#define CUSTOM_MSG__MSG__DETAIL__ROBOT_COMMAND__STRUCT_H_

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

/// Struct defined in msg/RobotCommand in the package custom_msg.
typedef struct custom_msg__msg__RobotCommand
{
  std_msgs__msg__Header header;
  /// 0.passive 1.standDown 2.standUp 3.balanceStand 4.walk 5.rl
  uint8_t target_state;
  float temp[12];
} custom_msg__msg__RobotCommand;

// Struct for a sequence of custom_msg__msg__RobotCommand.
typedef struct custom_msg__msg__RobotCommand__Sequence
{
  custom_msg__msg__RobotCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__msg__RobotCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__ROBOT_COMMAND__STRUCT_H_
