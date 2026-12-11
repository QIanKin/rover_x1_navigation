// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msg:msg/LivoxPointcloud.idl
// generated code does not contain a copyright notice
#include "custom_msg/msg/detail/livox_pointcloud__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `points`
#include "custom_msg/msg/detail/custom_point__functions.h"

bool
custom_msg__msg__LivoxPointcloud__init(custom_msg__msg__LivoxPointcloud * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    custom_msg__msg__LivoxPointcloud__fini(msg);
    return false;
  }
  // timebase
  // point_num
  // lidar_id
  // rsvd
  // points
  if (!custom_msg__msg__CustomPoint__Sequence__init(&msg->points, 0)) {
    custom_msg__msg__LivoxPointcloud__fini(msg);
    return false;
  }
  return true;
}

void
custom_msg__msg__LivoxPointcloud__fini(custom_msg__msg__LivoxPointcloud * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // timebase
  // point_num
  // lidar_id
  // rsvd
  // points
  custom_msg__msg__CustomPoint__Sequence__fini(&msg->points);
}

bool
custom_msg__msg__LivoxPointcloud__are_equal(const custom_msg__msg__LivoxPointcloud * lhs, const custom_msg__msg__LivoxPointcloud * rhs)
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
  // timebase
  if (lhs->timebase != rhs->timebase) {
    return false;
  }
  // point_num
  if (lhs->point_num != rhs->point_num) {
    return false;
  }
  // lidar_id
  if (lhs->lidar_id != rhs->lidar_id) {
    return false;
  }
  // rsvd
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->rsvd[i] != rhs->rsvd[i]) {
      return false;
    }
  }
  // points
  if (!custom_msg__msg__CustomPoint__Sequence__are_equal(
      &(lhs->points), &(rhs->points)))
  {
    return false;
  }
  return true;
}

bool
custom_msg__msg__LivoxPointcloud__copy(
  const custom_msg__msg__LivoxPointcloud * input,
  custom_msg__msg__LivoxPointcloud * output)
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
  // timebase
  output->timebase = input->timebase;
  // point_num
  output->point_num = input->point_num;
  // lidar_id
  output->lidar_id = input->lidar_id;
  // rsvd
  for (size_t i = 0; i < 3; ++i) {
    output->rsvd[i] = input->rsvd[i];
  }
  // points
  if (!custom_msg__msg__CustomPoint__Sequence__copy(
      &(input->points), &(output->points)))
  {
    return false;
  }
  return true;
}

custom_msg__msg__LivoxPointcloud *
custom_msg__msg__LivoxPointcloud__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__LivoxPointcloud * msg = (custom_msg__msg__LivoxPointcloud *)allocator.allocate(sizeof(custom_msg__msg__LivoxPointcloud), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msg__msg__LivoxPointcloud));
  bool success = custom_msg__msg__LivoxPointcloud__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msg__msg__LivoxPointcloud__destroy(custom_msg__msg__LivoxPointcloud * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msg__msg__LivoxPointcloud__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msg__msg__LivoxPointcloud__Sequence__init(custom_msg__msg__LivoxPointcloud__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__LivoxPointcloud * data = NULL;

  if (size) {
    data = (custom_msg__msg__LivoxPointcloud *)allocator.zero_allocate(size, sizeof(custom_msg__msg__LivoxPointcloud), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msg__msg__LivoxPointcloud__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msg__msg__LivoxPointcloud__fini(&data[i - 1]);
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
custom_msg__msg__LivoxPointcloud__Sequence__fini(custom_msg__msg__LivoxPointcloud__Sequence * array)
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
      custom_msg__msg__LivoxPointcloud__fini(&array->data[i]);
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

custom_msg__msg__LivoxPointcloud__Sequence *
custom_msg__msg__LivoxPointcloud__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__LivoxPointcloud__Sequence * array = (custom_msg__msg__LivoxPointcloud__Sequence *)allocator.allocate(sizeof(custom_msg__msg__LivoxPointcloud__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msg__msg__LivoxPointcloud__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msg__msg__LivoxPointcloud__Sequence__destroy(custom_msg__msg__LivoxPointcloud__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msg__msg__LivoxPointcloud__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msg__msg__LivoxPointcloud__Sequence__are_equal(const custom_msg__msg__LivoxPointcloud__Sequence * lhs, const custom_msg__msg__LivoxPointcloud__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msg__msg__LivoxPointcloud__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msg__msg__LivoxPointcloud__Sequence__copy(
  const custom_msg__msg__LivoxPointcloud__Sequence * input,
  custom_msg__msg__LivoxPointcloud__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msg__msg__LivoxPointcloud);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msg__msg__LivoxPointcloud * data =
      (custom_msg__msg__LivoxPointcloud *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msg__msg__LivoxPointcloud__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msg__msg__LivoxPointcloud__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msg__msg__LivoxPointcloud__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
