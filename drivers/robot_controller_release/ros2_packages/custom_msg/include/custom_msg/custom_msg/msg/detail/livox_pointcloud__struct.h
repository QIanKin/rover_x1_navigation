// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:msg/LivoxPointcloud.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__LIVOX_POINTCLOUD__STRUCT_H_
#define CUSTOM_MSG__MSG__DETAIL__LIVOX_POINTCLOUD__STRUCT_H_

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
// Member 'points'
#include "custom_msg/msg/detail/custom_point__struct.h"

/// Struct defined in msg/LivoxPointcloud in the package custom_msg.
typedef struct custom_msg__msg__LivoxPointcloud
{
  std_msgs__msg__Header header;
  uint64_t timebase;
  uint32_t point_num;
  uint8_t lidar_id;
  uint8_t rsvd[3];
  custom_msg__msg__CustomPoint__Sequence points;
} custom_msg__msg__LivoxPointcloud;

// Struct for a sequence of custom_msg__msg__LivoxPointcloud.
typedef struct custom_msg__msg__LivoxPointcloud__Sequence
{
  custom_msg__msg__LivoxPointcloud * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__msg__LivoxPointcloud__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__LIVOX_POINTCLOUD__STRUCT_H_
