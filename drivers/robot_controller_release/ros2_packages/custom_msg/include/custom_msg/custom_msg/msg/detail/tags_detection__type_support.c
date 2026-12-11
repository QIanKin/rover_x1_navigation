// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from custom_msg:msg/TagsDetection.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "custom_msg/msg/detail/tags_detection__rosidl_typesupport_introspection_c.h"
#include "custom_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "custom_msg/msg/detail/tags_detection__functions.h"
#include "custom_msg/msg/detail/tags_detection__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `tags_id`
// Member `tags_position`
// Member `tags_eular_angle`
// Member `tags_rotation`
// Member `tags_translation`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  custom_msg__msg__TagsDetection__init(message_memory);
}

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_fini_function(void * message_memory)
{
  custom_msg__msg__TagsDetection__fini(message_memory);
}

size_t custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__size_function__TagsDetection__tags_id(
  const void * untyped_member)
{
  const rosidl_runtime_c__int8__Sequence * member =
    (const rosidl_runtime_c__int8__Sequence *)(untyped_member);
  return member->size;
}

const void * custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_id(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int8__Sequence * member =
    (const rosidl_runtime_c__int8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_id(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int8__Sequence * member =
    (rosidl_runtime_c__int8__Sequence *)(untyped_member);
  return &member->data[index];
}

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__fetch_function__TagsDetection__tags_id(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int8_t * item =
    ((const int8_t *)
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_id(untyped_member, index));
  int8_t * value =
    (int8_t *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__assign_function__TagsDetection__tags_id(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int8_t * item =
    ((int8_t *)
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_id(untyped_member, index));
  const int8_t * value =
    (const int8_t *)(untyped_value);
  *item = *value;
}

bool custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__resize_function__TagsDetection__tags_id(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int8__Sequence * member =
    (rosidl_runtime_c__int8__Sequence *)(untyped_member);
  rosidl_runtime_c__int8__Sequence__fini(member);
  return rosidl_runtime_c__int8__Sequence__init(member, size);
}

size_t custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__size_function__TagsDetection__tags_position(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_position(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_position(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__fetch_function__TagsDetection__tags_position(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_position(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__assign_function__TagsDetection__tags_position(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_position(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__resize_function__TagsDetection__tags_position(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__size_function__TagsDetection__tags_eular_angle(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_eular_angle(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_eular_angle(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__fetch_function__TagsDetection__tags_eular_angle(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_eular_angle(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__assign_function__TagsDetection__tags_eular_angle(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_eular_angle(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__resize_function__TagsDetection__tags_eular_angle(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__size_function__TagsDetection__tags_rotation(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_rotation(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_rotation(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__fetch_function__TagsDetection__tags_rotation(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_rotation(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__assign_function__TagsDetection__tags_rotation(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_rotation(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__resize_function__TagsDetection__tags_rotation(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__size_function__TagsDetection__tags_translation(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_translation(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_translation(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__fetch_function__TagsDetection__tags_translation(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_translation(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__assign_function__TagsDetection__tags_translation(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_translation(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__resize_function__TagsDetection__tags_translation(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_message_member_array[8] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__TagsDetection, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "detect_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__TagsDetection, detect_state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "tags_num",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__TagsDetection, tags_num),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "tags_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__TagsDetection, tags_id),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__size_function__TagsDetection__tags_id,  // size() function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_id,  // get_const(index) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_id,  // get(index) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__fetch_function__TagsDetection__tags_id,  // fetch(index, &value) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__assign_function__TagsDetection__tags_id,  // assign(index, value) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__resize_function__TagsDetection__tags_id  // resize(index) function pointer
  },
  {
    "tags_position",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__TagsDetection, tags_position),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__size_function__TagsDetection__tags_position,  // size() function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_position,  // get_const(index) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_position,  // get(index) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__fetch_function__TagsDetection__tags_position,  // fetch(index, &value) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__assign_function__TagsDetection__tags_position,  // assign(index, value) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__resize_function__TagsDetection__tags_position  // resize(index) function pointer
  },
  {
    "tags_eular_angle",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__TagsDetection, tags_eular_angle),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__size_function__TagsDetection__tags_eular_angle,  // size() function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_eular_angle,  // get_const(index) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_eular_angle,  // get(index) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__fetch_function__TagsDetection__tags_eular_angle,  // fetch(index, &value) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__assign_function__TagsDetection__tags_eular_angle,  // assign(index, value) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__resize_function__TagsDetection__tags_eular_angle  // resize(index) function pointer
  },
  {
    "tags_rotation",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__TagsDetection, tags_rotation),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__size_function__TagsDetection__tags_rotation,  // size() function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_rotation,  // get_const(index) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_rotation,  // get(index) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__fetch_function__TagsDetection__tags_rotation,  // fetch(index, &value) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__assign_function__TagsDetection__tags_rotation,  // assign(index, value) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__resize_function__TagsDetection__tags_rotation  // resize(index) function pointer
  },
  {
    "tags_translation",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__TagsDetection, tags_translation),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__size_function__TagsDetection__tags_translation,  // size() function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_const_function__TagsDetection__tags_translation,  // get_const(index) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__get_function__TagsDetection__tags_translation,  // get(index) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__fetch_function__TagsDetection__tags_translation,  // fetch(index, &value) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__assign_function__TagsDetection__tags_translation,  // assign(index, value) function pointer
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__resize_function__TagsDetection__tags_translation  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_message_members = {
  "custom_msg__msg",  // message namespace
  "TagsDetection",  // message name
  8,  // number of fields
  sizeof(custom_msg__msg__TagsDetection),
  custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_message_member_array,  // message members
  custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_init_function,  // function to initialize message memory (memory has to be allocated)
  custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_message_type_support_handle = {
  0,
  &custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_custom_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, custom_msg, msg, TagsDetection)() {
  custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_message_type_support_handle.typesupport_identifier) {
    custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &custom_msg__msg__TagsDetection__rosidl_typesupport_introspection_c__TagsDetection_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
