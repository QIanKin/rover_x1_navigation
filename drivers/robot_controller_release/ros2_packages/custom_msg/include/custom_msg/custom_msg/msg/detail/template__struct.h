// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:msg/Template.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__TEMPLATE__STRUCT_H_
#define CUSTOM_MSG__MSG__DETAIL__TEMPLATE__STRUCT_H_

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
// Member 'string_type_value'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/Template in the package custom_msg.
typedef struct custom_msg__msg__Template
{
  std_msgs__msg__Header header;
  int32_t int_type_value;
  int64_t long_type_value;
  float float_type_value;
  double double_type_value;
  rosidl_runtime_c__String string_type_value;
  bool bool_type_value;
  uint8_t char_type_value;
  uint32_t unsignedint_type_value;
} custom_msg__msg__Template;

// Struct for a sequence of custom_msg__msg__Template.
typedef struct custom_msg__msg__Template__Sequence
{
  custom_msg__msg__Template * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__msg__Template__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__TEMPLATE__STRUCT_H_
