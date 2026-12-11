// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from custom_msg:msg/RobotCommand.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "custom_msg/msg/detail/robot_command__rosidl_typesupport_introspection_c.h"
#include "custom_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "custom_msg/msg/detail/robot_command__functions.h"
#include "custom_msg/msg/detail/robot_command__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  custom_msg__msg__RobotCommand__init(message_memory);
}

void custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_fini_function(void * message_memory)
{
  custom_msg__msg__RobotCommand__fini(message_memory);
}

size_t custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__size_function__RobotCommand__temp(
  const void * untyped_member)
{
  (void)untyped_member;
  return 12;
}

const void * custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__get_const_function__RobotCommand__temp(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__get_function__RobotCommand__temp(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__fetch_function__RobotCommand__temp(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__get_const_function__RobotCommand__temp(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__assign_function__RobotCommand__temp(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__get_function__RobotCommand__temp(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_message_member_array[3] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotCommand, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotCommand, target_state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "temp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    12,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotCommand, temp),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__size_function__RobotCommand__temp,  // size() function pointer
    custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__get_const_function__RobotCommand__temp,  // get_const(index) function pointer
    custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__get_function__RobotCommand__temp,  // get(index) function pointer
    custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__fetch_function__RobotCommand__temp,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__assign_function__RobotCommand__temp,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_message_members = {
  "custom_msg__msg",  // message namespace
  "RobotCommand",  // message name
  3,  // number of fields
  sizeof(custom_msg__msg__RobotCommand),
  custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_message_member_array,  // message members
  custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_init_function,  // function to initialize message memory (memory has to be allocated)
  custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_message_type_support_handle = {
  0,
  &custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_custom_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, custom_msg, msg, RobotCommand)() {
  custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_message_type_support_handle.typesupport_identifier) {
    custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &custom_msg__msg__RobotCommand__rosidl_typesupport_introspection_c__RobotCommand_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
