// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msg:msg/RobotState.idl
// generated code does not contain a copyright notice
#include "custom_msg/msg/detail/robot_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
custom_msg__msg__RobotState__init(custom_msg__msg__RobotState * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    custom_msg__msg__RobotState__fini(msg);
    return false;
  }
  // control_cmd
  // jtau_leg
  // jvel_leg
  // jpos_leg
  // jtau_leg_des
  // jvel_leg_des
  // jpos_leg_des
  // jpower_leg
  // jpos_cmd_leg
  // jtau_arm
  // jvel_arm
  // jpos_arm
  // jtau_total
  // jpower_total
  // pos_body
  // vel_body
  // acc_body
  // ori_body
  // omega_body
  // pos_foot_left
  // pos_foot_right
  // vel_foot_left
  // vel_foot_right
  // grf_left
  // grf_right
  // grf_vertical_filtered
  // temp
  return true;
}

void
custom_msg__msg__RobotState__fini(custom_msg__msg__RobotState * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // control_cmd
  // jtau_leg
  // jvel_leg
  // jpos_leg
  // jtau_leg_des
  // jvel_leg_des
  // jpos_leg_des
  // jpower_leg
  // jpos_cmd_leg
  // jtau_arm
  // jvel_arm
  // jpos_arm
  // jtau_total
  // jpower_total
  // pos_body
  // vel_body
  // acc_body
  // ori_body
  // omega_body
  // pos_foot_left
  // pos_foot_right
  // vel_foot_left
  // vel_foot_right
  // grf_left
  // grf_right
  // grf_vertical_filtered
  // temp
}

bool
custom_msg__msg__RobotState__are_equal(const custom_msg__msg__RobotState * lhs, const custom_msg__msg__RobotState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // control_cmd
  if (lhs->control_cmd != rhs->control_cmd) {
    return false;
  }
  // jtau_leg
  for (size_t i = 0; i < 18; ++i) {
    if (lhs->jtau_leg[i] != rhs->jtau_leg[i]) {
      return false;
    }
  }
  // jvel_leg
  for (size_t i = 0; i < 18; ++i) {
    if (lhs->jvel_leg[i] != rhs->jvel_leg[i]) {
      return false;
    }
  }
  // jpos_leg
  for (size_t i = 0; i < 18; ++i) {
    if (lhs->jpos_leg[i] != rhs->jpos_leg[i]) {
      return false;
    }
  }
  // jtau_leg_des
  for (size_t i = 0; i < 18; ++i) {
    if (lhs->jtau_leg_des[i] != rhs->jtau_leg_des[i]) {
      return false;
    }
  }
  // jvel_leg_des
  for (size_t i = 0; i < 18; ++i) {
    if (lhs->jvel_leg_des[i] != rhs->jvel_leg_des[i]) {
      return false;
    }
  }
  // jpos_leg_des
  for (size_t i = 0; i < 18; ++i) {
    if (lhs->jpos_leg_des[i] != rhs->jpos_leg_des[i]) {
      return false;
    }
  }
  // jpower_leg
  for (size_t i = 0; i < 18; ++i) {
    if (lhs->jpower_leg[i] != rhs->jpower_leg[i]) {
      return false;
    }
  }
  // jpos_cmd_leg
  for (size_t i = 0; i < 18; ++i) {
    if (lhs->jpos_cmd_leg[i] != rhs->jpos_cmd_leg[i]) {
      return false;
    }
  }
  // jtau_arm
  for (size_t i = 0; i < 8; ++i) {
    if (lhs->jtau_arm[i] != rhs->jtau_arm[i]) {
      return false;
    }
  }
  // jvel_arm
  for (size_t i = 0; i < 8; ++i) {
    if (lhs->jvel_arm[i] != rhs->jvel_arm[i]) {
      return false;
    }
  }
  // jpos_arm
  for (size_t i = 0; i < 8; ++i) {
    if (lhs->jpos_arm[i] != rhs->jpos_arm[i]) {
      return false;
    }
  }
  // jtau_total
  if (lhs->jtau_total != rhs->jtau_total) {
    return false;
  }
  // jpower_total
  if (lhs->jpower_total != rhs->jpower_total) {
    return false;
  }
  // pos_body
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->pos_body[i] != rhs->pos_body[i]) {
      return false;
    }
  }
  // vel_body
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->vel_body[i] != rhs->vel_body[i]) {
      return false;
    }
  }
  // acc_body
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->acc_body[i] != rhs->acc_body[i]) {
      return false;
    }
  }
  // ori_body
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->ori_body[i] != rhs->ori_body[i]) {
      return false;
    }
  }
  // omega_body
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->omega_body[i] != rhs->omega_body[i]) {
      return false;
    }
  }
  // pos_foot_left
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->pos_foot_left[i] != rhs->pos_foot_left[i]) {
      return false;
    }
  }
  // pos_foot_right
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->pos_foot_right[i] != rhs->pos_foot_right[i]) {
      return false;
    }
  }
  // vel_foot_left
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->vel_foot_left[i] != rhs->vel_foot_left[i]) {
      return false;
    }
  }
  // vel_foot_right
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->vel_foot_right[i] != rhs->vel_foot_right[i]) {
      return false;
    }
  }
  // grf_left
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->grf_left[i] != rhs->grf_left[i]) {
      return false;
    }
  }
  // grf_right
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->grf_right[i] != rhs->grf_right[i]) {
      return false;
    }
  }
  // grf_vertical_filtered
  for (size_t i = 0; i < 2; ++i) {
    if (lhs->grf_vertical_filtered[i] != rhs->grf_vertical_filtered[i]) {
      return false;
    }
  }
  // temp
  for (size_t i = 0; i < 12; ++i) {
    if (lhs->temp[i] != rhs->temp[i]) {
      return false;
    }
  }
  return true;
}

bool
custom_msg__msg__RobotState__copy(
  const custom_msg__msg__RobotState * input,
  custom_msg__msg__RobotState * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // control_cmd
  output->control_cmd = input->control_cmd;
  // jtau_leg
  for (size_t i = 0; i < 18; ++i) {
    output->jtau_leg[i] = input->jtau_leg[i];
  }
  // jvel_leg
  for (size_t i = 0; i < 18; ++i) {
    output->jvel_leg[i] = input->jvel_leg[i];
  }
  // jpos_leg
  for (size_t i = 0; i < 18; ++i) {
    output->jpos_leg[i] = input->jpos_leg[i];
  }
  // jtau_leg_des
  for (size_t i = 0; i < 18; ++i) {
    output->jtau_leg_des[i] = input->jtau_leg_des[i];
  }
  // jvel_leg_des
  for (size_t i = 0; i < 18; ++i) {
    output->jvel_leg_des[i] = input->jvel_leg_des[i];
  }
  // jpos_leg_des
  for (size_t i = 0; i < 18; ++i) {
    output->jpos_leg_des[i] = input->jpos_leg_des[i];
  }
  // jpower_leg
  for (size_t i = 0; i < 18; ++i) {
    output->jpower_leg[i] = input->jpower_leg[i];
  }
  // jpos_cmd_leg
  for (size_t i = 0; i < 18; ++i) {
    output->jpos_cmd_leg[i] = input->jpos_cmd_leg[i];
  }
  // jtau_arm
  for (size_t i = 0; i < 8; ++i) {
    output->jtau_arm[i] = input->jtau_arm[i];
  }
  // jvel_arm
  for (size_t i = 0; i < 8; ++i) {
    output->jvel_arm[i] = input->jvel_arm[i];
  }
  // jpos_arm
  for (size_t i = 0; i < 8; ++i) {
    output->jpos_arm[i] = input->jpos_arm[i];
  }
  // jtau_total
  output->jtau_total = input->jtau_total;
  // jpower_total
  output->jpower_total = input->jpower_total;
  // pos_body
  for (size_t i = 0; i < 3; ++i) {
    output->pos_body[i] = input->pos_body[i];
  }
  // vel_body
  for (size_t i = 0; i < 3; ++i) {
    output->vel_body[i] = input->vel_body[i];
  }
  // acc_body
  for (size_t i = 0; i < 3; ++i) {
    output->acc_body[i] = input->acc_body[i];
  }
  // ori_body
  for (size_t i = 0; i < 4; ++i) {
    output->ori_body[i] = input->ori_body[i];
  }
  // omega_body
  for (size_t i = 0; i < 3; ++i) {
    output->omega_body[i] = input->omega_body[i];
  }
  // pos_foot_left
  for (size_t i = 0; i < 3; ++i) {
    output->pos_foot_left[i] = input->pos_foot_left[i];
  }
  // pos_foot_right
  for (size_t i = 0; i < 3; ++i) {
    output->pos_foot_right[i] = input->pos_foot_right[i];
  }
  // vel_foot_left
  for (size_t i = 0; i < 3; ++i) {
    output->vel_foot_left[i] = input->vel_foot_left[i];
  }
  // vel_foot_right
  for (size_t i = 0; i < 3; ++i) {
    output->vel_foot_right[i] = input->vel_foot_right[i];
  }
  // grf_left
  for (size_t i = 0; i < 3; ++i) {
    output->grf_left[i] = input->grf_left[i];
  }
  // grf_right
  for (size_t i = 0; i < 3; ++i) {
    output->grf_right[i] = input->grf_right[i];
  }
  // grf_vertical_filtered
  for (size_t i = 0; i < 2; ++i) {
    output->grf_vertical_filtered[i] = input->grf_vertical_filtered[i];
  }
  // temp
  for (size_t i = 0; i < 12; ++i) {
    output->temp[i] = input->temp[i];
  }
  return true;
}

custom_msg__msg__RobotState *
custom_msg__msg__RobotState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__RobotState * msg = (custom_msg__msg__RobotState *)allocator.allocate(sizeof(custom_msg__msg__RobotState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msg__msg__RobotState));
  bool success = custom_msg__msg__RobotState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msg__msg__RobotState__destroy(custom_msg__msg__RobotState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msg__msg__RobotState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msg__msg__RobotState__Sequence__init(custom_msg__msg__RobotState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__RobotState * data = NULL;

  if (size) {
    data = (custom_msg__msg__RobotState *)allocator.zero_allocate(size, sizeof(custom_msg__msg__RobotState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msg__msg__RobotState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msg__msg__RobotState__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
custom_msg__msg__RobotState__Sequence__fini(custom_msg__msg__RobotState__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      custom_msg__msg__RobotState__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

custom_msg__msg__RobotState__Sequence *
custom_msg__msg__RobotState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__RobotState__Sequence * array = (custom_msg__msg__RobotState__Sequence *)allocator.allocate(sizeof(custom_msg__msg__RobotState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msg__msg__RobotState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msg__msg__RobotState__Sequence__destroy(custom_msg__msg__RobotState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msg__msg__RobotState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msg__msg__RobotState__Sequence__are_equal(const custom_msg__msg__RobotState__Sequence * lhs, const custom_msg__msg__RobotState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msg__msg__RobotState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msg__msg__RobotState__Sequence__copy(
  const custom_msg__msg__RobotState__Sequence * input,
  custom_msg__msg__RobotState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msg__msg__RobotState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msg__msg__RobotState * data =
      (custom_msg__msg__RobotState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msg__msg__RobotState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msg__msg__RobotState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msg__msg__RobotState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
