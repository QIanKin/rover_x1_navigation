// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msg:msg/TagsDetection.idl
// generated code does not contain a copyright notice
#include "custom_msg/msg/detail/tags_detection__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `tags_id`
// Member `tags_position`
// Member `tags_eular_angle`
// Member `tags_rotation`
// Member `tags_translation`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
custom_msg__msg__TagsDetection__init(custom_msg__msg__TagsDetection * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    custom_msg__msg__TagsDetection__fini(msg);
    return false;
  }
  // detect_state
  // tags_num
  // tags_id
  if (!rosidl_runtime_c__int8__Sequence__init(&msg->tags_id, 0)) {
    custom_msg__msg__TagsDetection__fini(msg);
    return false;
  }
  // tags_position
  if (!rosidl_runtime_c__float__Sequence__init(&msg->tags_position, 0)) {
    custom_msg__msg__TagsDetection__fini(msg);
    return false;
  }
  // tags_eular_angle
  if (!rosidl_runtime_c__float__Sequence__init(&msg->tags_eular_angle, 0)) {
    custom_msg__msg__TagsDetection__fini(msg);
    return false;
  }
  // tags_rotation
  if (!rosidl_runtime_c__float__Sequence__init(&msg->tags_rotation, 0)) {
    custom_msg__msg__TagsDetection__fini(msg);
    return false;
  }
  // tags_translation
  if (!rosidl_runtime_c__float__Sequence__init(&msg->tags_translation, 0)) {
    custom_msg__msg__TagsDetection__fini(msg);
    return false;
  }
  return true;
}

void
custom_msg__msg__TagsDetection__fini(custom_msg__msg__TagsDetection * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // detect_state
  // tags_num
  // tags_id
  rosidl_runtime_c__int8__Sequence__fini(&msg->tags_id);
  // tags_position
  rosidl_runtime_c__float__Sequence__fini(&msg->tags_position);
  // tags_eular_angle
  rosidl_runtime_c__float__Sequence__fini(&msg->tags_eular_angle);
  // tags_rotation
  rosidl_runtime_c__float__Sequence__fini(&msg->tags_rotation);
  // tags_translation
  rosidl_runtime_c__float__Sequence__fini(&msg->tags_translation);
}

bool
custom_msg__msg__TagsDetection__are_equal(const custom_msg__msg__TagsDetection * lhs, const custom_msg__msg__TagsDetection * rhs)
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
  // tags_num
  if (lhs->tags_num != rhs->tags_num) {
    return false;
  }
  // tags_id
  if (!rosidl_runtime_c__int8__Sequence__are_equal(
      &(lhs->tags_id), &(rhs->tags_id)))
  {
    return false;
  }
  // tags_position
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->tags_position), &(rhs->tags_position)))
  {
    return false;
  }
  // tags_eular_angle
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->tags_eular_angle), &(rhs->tags_eular_angle)))
  {
    return false;
  }
  // tags_rotation
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->tags_rotation), &(rhs->tags_rotation)))
  {
    return false;
  }
  // tags_translation
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->tags_translation), &(rhs->tags_translation)))
  {
    return false;
  }
  return true;
}

bool
custom_msg__msg__TagsDetection__copy(
  const custom_msg__msg__TagsDetection * input,
  custom_msg__msg__TagsDetection * output)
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
  // tags_num
  output->tags_num = input->tags_num;
  // tags_id
  if (!rosidl_runtime_c__int8__Sequence__copy(
      &(input->tags_id), &(output->tags_id)))
  {
    return false;
  }
  // tags_position
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->tags_position), &(output->tags_position)))
  {
    return false;
  }
  // tags_eular_angle
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->tags_eular_angle), &(output->tags_eular_angle)))
  {
    return false;
  }
  // tags_rotation
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->tags_rotation), &(output->tags_rotation)))
  {
    return false;
  }
  // tags_translation
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->tags_translation), &(output->tags_translation)))
  {
    return false;
  }
  return true;
}

custom_msg__msg__TagsDetection *
custom_msg__msg__TagsDetection__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__TagsDetection * msg = (custom_msg__msg__TagsDetection *)allocator.allocate(sizeof(custom_msg__msg__TagsDetection), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msg__msg__TagsDetection));
  bool success = custom_msg__msg__TagsDetection__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msg__msg__TagsDetection__destroy(custom_msg__msg__TagsDetection * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msg__msg__TagsDetection__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msg__msg__TagsDetection__Sequence__init(custom_msg__msg__TagsDetection__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__TagsDetection * data = NULL;

  if (size) {
    data = (custom_msg__msg__TagsDetection *)allocator.zero_allocate(size, sizeof(custom_msg__msg__TagsDetection), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msg__msg__TagsDetection__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msg__msg__TagsDetection__fini(&data[i - 1]);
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
custom_msg__msg__TagsDetection__Sequence__fini(custom_msg__msg__TagsDetection__Sequence * array)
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
      custom_msg__msg__TagsDetection__fini(&array->data[i]);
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

custom_msg__msg__TagsDetection__Sequence *
custom_msg__msg__TagsDetection__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__TagsDetection__Sequence * array = (custom_msg__msg__TagsDetection__Sequence *)allocator.allocate(sizeof(custom_msg__msg__TagsDetection__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msg__msg__TagsDetection__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msg__msg__TagsDetection__Sequence__destroy(custom_msg__msg__TagsDetection__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msg__msg__TagsDetection__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msg__msg__TagsDetection__Sequence__are_equal(const custom_msg__msg__TagsDetection__Sequence * lhs, const custom_msg__msg__TagsDetection__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msg__msg__TagsDetection__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msg__msg__TagsDetection__Sequence__copy(
  const custom_msg__msg__TagsDetection__Sequence * input,
  custom_msg__msg__TagsDetection__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msg__msg__TagsDetection);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msg__msg__TagsDetection * data =
      (custom_msg__msg__TagsDetection *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msg__msg__TagsDetection__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msg__msg__TagsDetection__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msg__msg__TagsDetection__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
