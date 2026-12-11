// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:msg/TagsDetection.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__STRUCT_H_
#define CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__STRUCT_H_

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
// Member 'tags_id'
// Member 'tags_position'
// Member 'tags_eular_angle'
// Member 'tags_rotation'
// Member 'tags_translation'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/TagsDetection in the package custom_msg.
typedef struct custom_msg__msg__TagsDetection
{
  std_msgs__msg__Header header;
  bool detect_state;
  int8_t tags_num;
  rosidl_runtime_c__int8__Sequence tags_id;
  rosidl_runtime_c__float__Sequence tags_position;
  rosidl_runtime_c__float__Sequence tags_eular_angle;
  rosidl_runtime_c__float__Sequence tags_rotation;
  rosidl_runtime_c__float__Sequence tags_translation;
} custom_msg__msg__TagsDetection;

// Struct for a sequence of custom_msg__msg__TagsDetection.
typedef struct custom_msg__msg__TagsDetection__Sequence
{
  custom_msg__msg__TagsDetection * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__msg__TagsDetection__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__STRUCT_H_
