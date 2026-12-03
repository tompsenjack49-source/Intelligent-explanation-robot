// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from guohua_msgs:msg/HandCommand.idl
// generated code does not contain a copyright notice
#include "guohua_msgs/msg/detail/hand_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `data`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
guohua_msgs__msg__HandCommand__init(guohua_msgs__msg__HandCommand * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    guohua_msgs__msg__HandCommand__fini(msg);
    return false;
  }
  // control_mode
  // data
  if (!rosidl_runtime_c__int16__Sequence__init(&msg->data, 0)) {
    guohua_msgs__msg__HandCommand__fini(msg);
    return false;
  }
  // max_delta
  // query_only
  return true;
}

void
guohua_msgs__msg__HandCommand__fini(guohua_msgs__msg__HandCommand * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // control_mode
  // data
  rosidl_runtime_c__int16__Sequence__fini(&msg->data);
  // max_delta
  // query_only
}

bool
guohua_msgs__msg__HandCommand__are_equal(const guohua_msgs__msg__HandCommand * lhs, const guohua_msgs__msg__HandCommand * rhs)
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
  // control_mode
  if (lhs->control_mode != rhs->control_mode) {
    return false;
  }
  // data
  if (!rosidl_runtime_c__int16__Sequence__are_equal(
      &(lhs->data), &(rhs->data)))
  {
    return false;
  }
  // max_delta
  if (lhs->max_delta != rhs->max_delta) {
    return false;
  }
  // query_only
  if (lhs->query_only != rhs->query_only) {
    return false;
  }
  return true;
}

bool
guohua_msgs__msg__HandCommand__copy(
  const guohua_msgs__msg__HandCommand * input,
  guohua_msgs__msg__HandCommand * output)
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
  // control_mode
  output->control_mode = input->control_mode;
  // data
  if (!rosidl_runtime_c__int16__Sequence__copy(
      &(input->data), &(output->data)))
  {
    return false;
  }
  // max_delta
  output->max_delta = input->max_delta;
  // query_only
  output->query_only = input->query_only;
  return true;
}

guohua_msgs__msg__HandCommand *
guohua_msgs__msg__HandCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__HandCommand * msg = (guohua_msgs__msg__HandCommand *)allocator.allocate(sizeof(guohua_msgs__msg__HandCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guohua_msgs__msg__HandCommand));
  bool success = guohua_msgs__msg__HandCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guohua_msgs__msg__HandCommand__destroy(guohua_msgs__msg__HandCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guohua_msgs__msg__HandCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guohua_msgs__msg__HandCommand__Sequence__init(guohua_msgs__msg__HandCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__HandCommand * data = NULL;

  if (size) {
    data = (guohua_msgs__msg__HandCommand *)allocator.zero_allocate(size, sizeof(guohua_msgs__msg__HandCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guohua_msgs__msg__HandCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guohua_msgs__msg__HandCommand__fini(&data[i - 1]);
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
guohua_msgs__msg__HandCommand__Sequence__fini(guohua_msgs__msg__HandCommand__Sequence * array)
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
      guohua_msgs__msg__HandCommand__fini(&array->data[i]);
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

guohua_msgs__msg__HandCommand__Sequence *
guohua_msgs__msg__HandCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__HandCommand__Sequence * array = (guohua_msgs__msg__HandCommand__Sequence *)allocator.allocate(sizeof(guohua_msgs__msg__HandCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guohua_msgs__msg__HandCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guohua_msgs__msg__HandCommand__Sequence__destroy(guohua_msgs__msg__HandCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guohua_msgs__msg__HandCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guohua_msgs__msg__HandCommand__Sequence__are_equal(const guohua_msgs__msg__HandCommand__Sequence * lhs, const guohua_msgs__msg__HandCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guohua_msgs__msg__HandCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guohua_msgs__msg__HandCommand__Sequence__copy(
  const guohua_msgs__msg__HandCommand__Sequence * input,
  guohua_msgs__msg__HandCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guohua_msgs__msg__HandCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guohua_msgs__msg__HandCommand * data =
      (guohua_msgs__msg__HandCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guohua_msgs__msg__HandCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guohua_msgs__msg__HandCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guohua_msgs__msg__HandCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
