// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msg:msg/MotorState.idl
// generated code does not contain a copyright notice
#include "custom_msg/msg/detail/motor_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
custom_msg__msg__MotorState__init(custom_msg__msg__MotorState * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    custom_msg__msg__MotorState__fini(msg);
    return false;
  }
  // motor_state
  // cmd_q
  // cmd_dq
  // cmd_tau
  // sta_q
  // sta_dq
  // sta_tau
  return true;
}

void
custom_msg__msg__MotorState__fini(custom_msg__msg__MotorState * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // motor_state
  // cmd_q
  // cmd_dq
  // cmd_tau
  // sta_q
  // sta_dq
  // sta_tau
}

bool
custom_msg__msg__MotorState__are_equal(const custom_msg__msg__MotorState * lhs, const custom_msg__msg__MotorState * rhs)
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
  // motor_state
  if (lhs->motor_state != rhs->motor_state) {
    return false;
  }
  // cmd_q
  for (size_t i = 0; i < 24; ++i) {
    if (lhs->cmd_q[i] != rhs->cmd_q[i]) {
      return false;
    }
  }
  // cmd_dq
  for (size_t i = 0; i < 24; ++i) {
    if (lhs->cmd_dq[i] != rhs->cmd_dq[i]) {
      return false;
    }
  }
  // cmd_tau
  for (size_t i = 0; i < 24; ++i) {
    if (lhs->cmd_tau[i] != rhs->cmd_tau[i]) {
      return false;
    }
  }
  // sta_q
  for (size_t i = 0; i < 24; ++i) {
    if (lhs->sta_q[i] != rhs->sta_q[i]) {
      return false;
    }
  }
  // sta_dq
  for (size_t i = 0; i < 24; ++i) {
    if (lhs->sta_dq[i] != rhs->sta_dq[i]) {
      return false;
    }
  }
  // sta_tau
  for (size_t i = 0; i < 24; ++i) {
    if (lhs->sta_tau[i] != rhs->sta_tau[i]) {
      return false;
    }
  }
  return true;
}

bool
custom_msg__msg__MotorState__copy(
  const custom_msg__msg__MotorState * input,
  custom_msg__msg__MotorState * output)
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
  // motor_state
  output->motor_state = input->motor_state;
  // cmd_q
  for (size_t i = 0; i < 24; ++i) {
    output->cmd_q[i] = input->cmd_q[i];
  }
  // cmd_dq
  for (size_t i = 0; i < 24; ++i) {
    output->cmd_dq[i] = input->cmd_dq[i];
  }
  // cmd_tau
  for (size_t i = 0; i < 24; ++i) {
    output->cmd_tau[i] = input->cmd_tau[i];
  }
  // sta_q
  for (size_t i = 0; i < 24; ++i) {
    output->sta_q[i] = input->sta_q[i];
  }
  // sta_dq
  for (size_t i = 0; i < 24; ++i) {
    output->sta_dq[i] = input->sta_dq[i];
  }
  // sta_tau
  for (size_t i = 0; i < 24; ++i) {
    output->sta_tau[i] = input->sta_tau[i];
  }
  return true;
}

custom_msg__msg__MotorState *
custom_msg__msg__MotorState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__MotorState * msg = (custom_msg__msg__MotorState *)allocator.allocate(sizeof(custom_msg__msg__MotorState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msg__msg__MotorState));
  bool success = custom_msg__msg__MotorState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msg__msg__MotorState__destroy(custom_msg__msg__MotorState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msg__msg__MotorState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msg__msg__MotorState__Sequence__init(custom_msg__msg__MotorState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__MotorState * data = NULL;

  if (size) {
    data = (custom_msg__msg__MotorState *)allocator.zero_allocate(size, sizeof(custom_msg__msg__MotorState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msg__msg__MotorState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msg__msg__MotorState__fini(&data[i - 1]);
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
custom_msg__msg__MotorState__Sequence__fini(custom_msg__msg__MotorState__Sequence * array)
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
      custom_msg__msg__MotorState__fini(&array->data[i]);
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

custom_msg__msg__MotorState__Sequence *
custom_msg__msg__MotorState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__MotorState__Sequence * array = (custom_msg__msg__MotorState__Sequence *)allocator.allocate(sizeof(custom_msg__msg__MotorState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msg__msg__MotorState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msg__msg__MotorState__Sequence__destroy(custom_msg__msg__MotorState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msg__msg__MotorState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msg__msg__MotorState__Sequence__are_equal(const custom_msg__msg__MotorState__Sequence * lhs, const custom_msg__msg__MotorState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msg__msg__MotorState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msg__msg__MotorState__Sequence__copy(
  const custom_msg__msg__MotorState__Sequence * input,
  custom_msg__msg__MotorState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msg__msg__MotorState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msg__msg__MotorState * data =
      (custom_msg__msg__MotorState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msg__msg__MotorState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msg__msg__MotorState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msg__msg__MotorState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
