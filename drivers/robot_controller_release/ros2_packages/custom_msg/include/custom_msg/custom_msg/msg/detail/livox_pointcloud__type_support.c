// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from custom_msg:msg/LivoxPointcloud.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "custom_msg/msg/detail/livox_pointcloud__rosidl_typesupport_introspection_c.h"
#include "custom_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "custom_msg/msg/detail/livox_pointcloud__functions.h"
#include "custom_msg/msg/detail/livox_pointcloud__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `points`
#include "custom_msg/msg/custom_point.h"
// Member `points`
#include "custom_msg/msg/detail/custom_point__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  custom_msg__msg__LivoxPointcloud__init(message_memory);
}

void custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_fini_function(void * message_memory)
{
  custom_msg__msg__LivoxPointcloud__fini(message_memory);
}

size_t custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__size_function__LivoxPointcloud__rsvd(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_const_function__LivoxPointcloud__rsvd(
  const void * untyped_member, size_t index)
{
  const uint8_t * member =
    (const uint8_t *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_function__LivoxPointcloud__rsvd(
  void * untyped_member, size_t index)
{
  uint8_t * member =
    (uint8_t *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__fetch_function__LivoxPointcloud__rsvd(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_const_function__LivoxPointcloud__rsvd(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__assign_function__LivoxPointcloud__rsvd(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_function__LivoxPointcloud__rsvd(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__size_function__LivoxPointcloud__points(
  const void * untyped_member)
{
  const custom_msg__msg__CustomPoint__Sequence * member =
    (const custom_msg__msg__CustomPoint__Sequence *)(untyped_member);
  return member->size;
}

const void * custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_const_function__LivoxPointcloud__points(
  const void * untyped_member, size_t index)
{
  const custom_msg__msg__CustomPoint__Sequence * member =
    (const custom_msg__msg__CustomPoint__Sequence *)(untyped_member);
  return &member->data[index];
}

void * custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_function__LivoxPointcloud__points(
  void * untyped_member, size_t index)
{
  custom_msg__msg__CustomPoint__Sequence * member =
    (custom_msg__msg__CustomPoint__Sequence *)(untyped_member);
  return &member->data[index];
}

void custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__fetch_function__LivoxPointcloud__points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const custom_msg__msg__CustomPoint * item =
    ((const custom_msg__msg__CustomPoint *)
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_const_function__LivoxPointcloud__points(untyped_member, index));
  custom_msg__msg__CustomPoint * value =
    (custom_msg__msg__CustomPoint *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__assign_function__LivoxPointcloud__points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  custom_msg__msg__CustomPoint * item =
    ((custom_msg__msg__CustomPoint *)
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_function__LivoxPointcloud__points(untyped_member, index));
  const custom_msg__msg__CustomPoint * value =
    (const custom_msg__msg__CustomPoint *)(untyped_value);
  *item = *value;
}

bool custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__resize_function__LivoxPointcloud__points(
  void * untyped_member, size_t size)
{
  custom_msg__msg__CustomPoint__Sequence * member =
    (custom_msg__msg__CustomPoint__Sequence *)(untyped_member);
  custom_msg__msg__CustomPoint__Sequence__fini(member);
  return custom_msg__msg__CustomPoint__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_message_member_array[6] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__LivoxPointcloud, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "timebase",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__LivoxPointcloud, timebase),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "point_num",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__LivoxPointcloud, point_num),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "lidar_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__LivoxPointcloud, lidar_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rsvd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__LivoxPointcloud, rsvd),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__size_function__LivoxPointcloud__rsvd,  // size() function pointer
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_const_function__LivoxPointcloud__rsvd,  // get_const(index) function pointer
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_function__LivoxPointcloud__rsvd,  // get(index) function pointer
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__fetch_function__LivoxPointcloud__rsvd,  // fetch(index, &value) function pointer
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__assign_function__LivoxPointcloud__rsvd,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "points",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__LivoxPointcloud, points),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__size_function__LivoxPointcloud__points,  // size() function pointer
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_const_function__LivoxPointcloud__points,  // get_const(index) function pointer
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__get_function__LivoxPointcloud__points,  // get(index) function pointer
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__fetch_function__LivoxPointcloud__points,  // fetch(index, &value) function pointer
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__assign_function__LivoxPointcloud__points,  // assign(index, value) function pointer
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__resize_function__LivoxPointcloud__points  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_message_members = {
  "custom_msg__msg",  // message namespace
  "LivoxPointcloud",  // message name
  6,  // number of fields
  sizeof(custom_msg__msg__LivoxPointcloud),
  custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_message_member_array,  // message members
  custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_init_function,  // function to initialize message memory (memory has to be allocated)
  custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_message_type_support_handle = {
  0,
  &custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_custom_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, custom_msg, msg, LivoxPointcloud)() {
  custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, custom_msg, msg, CustomPoint)();
  if (!custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_message_type_support_handle.typesupport_identifier) {
    custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &custom_msg__msg__LivoxPointcloud__rosidl_typesupport_introspection_c__LivoxPointcloud_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
