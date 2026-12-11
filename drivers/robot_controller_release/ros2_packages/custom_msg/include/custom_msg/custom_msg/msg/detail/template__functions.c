// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from custom_msg:msg/Template.idl
// generated code does not contain a copyright notice
#include "custom_msg/msg/detail/template__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `string_type_value`
#include "rosidl_runtime_c/string_functions.h"

bool
custom_msg__msg__Template__init(custom_msg__msg__Template * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    custom_msg__msg__Template__fini(msg);
    return false;
  }
  // int_type_value
  // long_type_value
  // float_type_value
  // double_type_value
  // string_type_value
  if (!rosidl_runtime_c__String__init(&msg->string_type_value)) {
    custom_msg__msg__Template__fini(msg);
    return false;
  }
  // bool_type_value
  // char_type_value
  // unsignedint_type_value
  return true;
}

void
custom_msg__msg__Template__fini(custom_msg__msg__Template * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // int_type_value
  // long_type_value
  // float_type_value
  // double_type_value
  // string_type_value
  rosidl_runtime_c__String__fini(&msg->string_type_value);
  // bool_type_value
  // char_type_value
  // unsignedint_type_value
}

bool
custom_msg__msg__Template__are_equal(const custom_msg__msg__Template * lhs, const custom_msg__msg__Template * rhs)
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
  // int_type_value
  if (lhs->int_type_value != rhs->int_type_value) {
    return false;
  }
  // long_type_value
  if (lhs->long_type_value != rhs->long_type_value) {
    return false;
  }
  // float_type_value
  if (lhs->float_type_value != rhs->float_type_value) {
    return false;
  }
  // double_type_value
  if (lhs->double_type_value != rhs->double_type_value) {
    return false;
  }
  // string_type_value
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->string_type_value), &(rhs->string_type_value)))
  {
    return false;
  }
  // bool_type_value
  if (lhs->bool_type_value != rhs->bool_type_value) {
    return false;
  }
  // char_type_value
  if (lhs->char_type_value != rhs->char_type_value) {
    return false;
  }
  // unsignedint_type_value
  if (lhs->unsignedint_type_value != rhs->unsignedint_type_value) {
    return false;
  }
  return true;
}

bool
custom_msg__msg__Template__copy(
  const custom_msg__msg__Template * input,
  custom_msg__msg__Template * output)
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
  // int_type_value
  output->int_type_value = input->int_type_value;
  // long_type_value
  output->long_type_value = input->long_type_value;
  // float_type_value
  output->float_type_value = input->float_type_value;
  // double_type_value
  output->double_type_value = input->double_type_value;
  // string_type_value
  if (!rosidl_runtime_c__String__copy(
      &(input->string_type_value), &(output->string_type_value)))
  {
    return false;
  }
  // bool_type_value
  output->bool_type_value = input->bool_type_value;
  // char_type_value
  output->char_type_value = input->char_type_value;
  // unsignedint_type_value
  output->unsignedint_type_value = input->unsignedint_type_value;
  return true;
}

custom_msg__msg__Template *
custom_msg__msg__Template__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__Template * msg = (custom_msg__msg__Template *)allocator.allocate(sizeof(custom_msg__msg__Template), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(custom_msg__msg__Template));
  bool success = custom_msg__msg__Template__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
custom_msg__msg__Template__destroy(custom_msg__msg__Template * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    custom_msg__msg__Template__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
custom_msg__msg__Template__Sequence__init(custom_msg__msg__Template__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__Template * data = NULL;

  if (size) {
    data = (custom_msg__msg__Template *)allocator.zero_allocate(size, sizeof(custom_msg__msg__Template), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = custom_msg__msg__Template__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        custom_msg__msg__Template__fini(&data[i - 1]);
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
custom_msg__msg__Template__Sequence__fini(custom_msg__msg__Template__Sequence * array)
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
      custom_msg__msg__Template__fini(&array->data[i]);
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

custom_msg__msg__Template__Sequence *
custom_msg__msg__Template__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  custom_msg__msg__Template__Sequence * array = (custom_msg__msg__Template__Sequence *)allocator.allocate(sizeof(custom_msg__msg__Template__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = custom_msg__msg__Template__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
custom_msg__msg__Template__Sequence__destroy(custom_msg__msg__Template__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    custom_msg__msg__Template__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
custom_msg__msg__Template__Sequence__are_equal(const custom_msg__msg__Template__Sequence * lhs, const custom_msg__msg__Template__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!custom_msg__msg__Template__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
custom_msg__msg__Template__Sequence__copy(
  const custom_msg__msg__Template__Sequence * input,
  custom_msg__msg__Template__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(custom_msg__msg__Template);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    custom_msg__msg__Template * data =
      (custom_msg__msg__Template *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!custom_msg__msg__Template__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          custom_msg__msg__Template__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!custom_msg__msg__Template__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
