// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msg:msg/ObstacleDetection.idl
// generated code does not contain a copyright notice
#include "custom_msg/msg/detail/obstacle_detection__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `obstacle_position`
// Member `obstacle_volume`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
custom_msg__msg__ObstacleDetection__init(custom_msg__msg__ObstacleDetection * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    custom_msg__msg__ObstacleDetection__fini(msg);
    return false;
  }
  // detect_state
  // direction
  // obstacle_position
  if (!rosidl_runtime_c__float__Sequence__init(&msg->obstacle_position, 0)) {
    custom_msg__msg__ObstacleDetection__fini(msg);
    return false;
  }
  // obstacle_volume
  if (!rosidl_runtime_c__float__Sequence__init(&msg->obstacle_volume, 0)) {
    custom_msg__msg__ObstacleDetection__fini(msg);
    return false;
  }
  return true;
}

void
custom_msg__msg__ObstacleDetection__fini(custom_msg__msg__ObstacleDetection * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // detect_state
  // direction
  // obstacle_position
  rosidl_runtime_c__float__Sequence__fini(&msg->obstacle_position);
  // obstacle_volume
  rosidl_runtime_c__float__Sequence__fini(&msg->obstacle_volume);
}

bool
custom_msg__msg__ObstacleDetection__are_equal(const custom_msg__msg__ObstacleDetection * lhs, const custom_msg__msg__ObstacleDetection * rhs)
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
  // detect_state
  if (lhs->detect_state != rhs->detect_state) {
    return false;
  }
  // direction
  if (lhs->direction != rhs->direction) {
    return false;
  }
  // obstacle_position
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->obstacle_position), &(rhs->obstacle_position)))
  {
    return false;
  }
  // obstacle_volume
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->obstacle_volume), &(rhs->obstacle_volume)))
  {
    return false;
  }
  return true;
}

bool
custom_msg__msg__ObstacleDetection__copy(
  const custom_msg__msg__ObstacleDetection * input,
  custom_msg__msg__ObstacleDetection * output)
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
  // detect_state
  output->detect_state = input->detect_state;
  // direction
  output->direction = input->direction;
  // obstacle_position
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->obstacle_position), &(output->obstacle_position)))
  {
    return false;
  }
  // obstacle_volume
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->obstacle_volume), &(output->obstacle_volume)))
  {
    return false;
  }
  return true;
}

custom_msg__msg__ObstacleDetection *
custom_msg__msg__ObstacleDetection__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__ObstacleDetection * msg = (custom_msg__msg__ObstacleDetection *)allocator.allocate(sizeof(custom_msg__msg__ObstacleDetection), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msg__msg__ObstacleDetection));
  bool success = custom_msg__msg__ObstacleDetection__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msg__msg__ObstacleDetection__destroy(custom_msg__msg__ObstacleDetection * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msg__msg__ObstacleDetection__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msg__msg__ObstacleDetection__Sequence__init(custom_msg__msg__ObstacleDetection__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__ObstacleDetection * data = NULL;

  if (size) {
    data = (custom_msg__msg__ObstacleDetection *)allocator.zero_allocate(size, sizeof(custom_msg__msg__ObstacleDetection), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msg__msg__ObstacleDetection__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msg__msg__ObstacleDetection__fini(&data[i - 1]);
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
custom_msg__msg__ObstacleDetection__Sequence__fini(custom_msg__msg__ObstacleDetection__Sequence * array)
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
      custom_msg__msg__ObstacleDetection__fini(&array->data[i]);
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

custom_msg__msg__ObstacleDetection__Sequence *
custom_msg__msg__ObstacleDetection__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__ObstacleDetection__Sequence * array = (custom_msg__msg__ObstacleDetection__Sequence *)allocator.allocate(sizeof(custom_msg__msg__ObstacleDetection__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msg__msg__ObstacleDetection__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msg__msg__ObstacleDetection__Sequence__destroy(custom_msg__msg__ObstacleDetection__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msg__msg__ObstacleDetection__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msg__msg__ObstacleDetection__Sequence__are_equal(const custom_msg__msg__ObstacleDetection__Sequence * lhs, const custom_msg__msg__ObstacleDetection__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msg__msg__ObstacleDetection__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msg__msg__ObstacleDetection__Sequence__copy(
  const custom_msg__msg__ObstacleDetection__Sequence * input,
  custom_msg__msg__ObstacleDetection__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msg__msg__ObstacleDetection);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msg__msg__ObstacleDetection * data =
      (custom_msg__msg__ObstacleDetection *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msg__msg__ObstacleDetection__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msg__msg__ObstacleDetection__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msg__msg__ObstacleDetection__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
