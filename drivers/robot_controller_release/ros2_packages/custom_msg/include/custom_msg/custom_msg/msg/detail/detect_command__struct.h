// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:msg/DetectCommand.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__DETECT_COMMAND__STRUCT_H_
#define CUSTOM_MSG__MSG__DETAIL__DETECT_COMMAND__STRUCT_H_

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

/// Struct defined in msg/DetectCommand in the package custom_msg.
typedef struct custom_msg__msg__DetectCommand
{
  std_msgs__msg__Header header;
  int8_t classid;
  int8_t run_mode;
} custom_msg__msg__DetectCommand;

// Struct for a sequence of custom_msg__msg__DetectCommand.
typedef struct custom_msg__msg__DetectCommand__Sequence
{
  custom_msg__msg__DetectCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__msg__DetectCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__DETECT_COMMAND__STRUCT_H_
