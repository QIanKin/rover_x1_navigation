// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:msg/ObjectPosition.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__OBJECT_POSITION__STRUCT_H_
#define CUSTOM_MSG__MSG__DETAIL__OBJECT_POSITION__STRUCT_H_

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

/// Struct defined in msg/ObjectPosition in the package custom_msg.
typedef struct custom_msg__msg__ObjectPosition
{
  std_msgs__msg__Header header;
  float x;
  float y;
  float z;
} custom_msg__msg__ObjectPosition;

// Struct for a sequence of custom_msg__msg__ObjectPosition.
typedef struct custom_msg__msg__ObjectPosition__Sequence
{
  custom_msg__msg__ObjectPosition * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__msg__ObjectPosition__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__OBJECT_POSITION__STRUCT_H_
