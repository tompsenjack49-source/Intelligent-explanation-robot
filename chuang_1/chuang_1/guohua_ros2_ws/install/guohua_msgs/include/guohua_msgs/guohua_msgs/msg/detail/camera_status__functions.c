// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from guohua_msgs:msg/CameraStatus.idl
// generated code does not contain a copyright notice
#include "guohua_msgs/msg/detail/camera_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `stream`
// Member `last_error`
#include "rosidl_runtime_c/string_functions.h"

bool
guohua_msgs__msg__CameraStatus__init(guohua_msgs__msg__CameraStatus * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    guohua_msgs__msg__CameraStatus__fini(msg);
    return false;
  }
  // stream
  if (!rosidl_runtime_c__String__init(&msg->stream)) {
    guohua_msgs__msg__CameraStatus__fini(msg);
    return false;
  }
  // online
  // last_error
  if (!rosidl_runtime_c__String__init(&msg->last_error)) {
    guohua_msgs__msg__CameraStatus__fini(msg);
    return false;
  }
  // width
  // height
  // sequence
  // age_ms
  // suitable_for_control
  // rgb_depth_aligned
  // valid_depth_fraction
  return true;
}

void
guohua_msgs__msg__CameraStatus__fini(guohua_msgs__msg__CameraStatus * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // stream
  rosidl_runtime_c__String__fini(&msg->stream);
  // online
  // last_error
  rosidl_runtime_c__String__fini(&msg->last_error);
  // width
  // height
  // sequence
  // age_ms
  // suitable_for_control
  // rgb_depth_aligned
  // valid_depth_fraction
}

bool
guohua_msgs__msg__CameraStatus__are_equal(const guohua_msgs__msg__CameraStatus * lhs, const guohua_msgs__msg__CameraStatus * rhs)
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
  // stream
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->stream), &(rhs->stream)))
  {
    return false;
  }
  // online
  if (lhs->online != rhs->online) {
    return false;
  }
  // last_error
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->last_error), &(rhs->last_error)))
  {
    return false;
  }
  // width
  if (lhs->width != rhs->width) {
    return false;
  }
  // height
  if (lhs->height != rhs->height) {
    return false;
  }
  // sequence
  if (lhs->sequence != rhs->sequence) {
    return false;
  }
  // age_ms
  if (lhs->age_ms != rhs->age_ms) {
    return false;
  }
  // suitable_for_control
  if (lhs->suitable_for_control != rhs->suitable_for_control) {
    return false;
  }
  // rgb_depth_aligned
  if (lhs->rgb_depth_aligned != rhs->rgb_depth_aligned) {
    return false;
  }
  // valid_depth_fraction
  if (lhs->valid_depth_fraction != rhs->valid_depth_fraction) {
    return false;
  }
  return true;
}

bool
guohua_msgs__msg__CameraStatus__copy(
  const guohua_msgs__msg__CameraStatus * input,
  guohua_msgs__msg__CameraStatus * output)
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
  // stream
  if (!rosidl_runtime_c__String__copy(
      &(input->stream), &(output->stream)))
  {
    return false;
  }
  // online
  output->online = input->online;
  // last_error
  if (!rosidl_runtime_c__String__copy(
      &(input->last_error), &(output->last_error)))
  {
    return false;
  }
  // width
  output->width = input->width;
  // height
  output->height = input->height;
  // sequence
  output->sequence = input->sequence;
  // age_ms
  output->age_ms = input->age_ms;
  // suitable_for_control
  output->suitable_for_control = input->suitable_for_control;
  // rgb_depth_aligned
  output->rgb_depth_aligned = input->rgb_depth_aligned;
  // valid_depth_fraction
  output->valid_depth_fraction = input->valid_depth_fraction;
  return true;
}

guohua_msgs__msg__CameraStatus *
guohua_msgs__msg__CameraStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__CameraStatus * msg = (guohua_msgs__msg__CameraStatus *)allocator.allocate(sizeof(guohua_msgs__msg__CameraStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guohua_msgs__msg__CameraStatus));
  bool success = guohua_msgs__msg__CameraStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guohua_msgs__msg__CameraStatus__destroy(guohua_msgs__msg__CameraStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guohua_msgs__msg__CameraStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guohua_msgs__msg__CameraStatus__Sequence__init(guohua_msgs__msg__CameraStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__CameraStatus * data = NULL;

  if (size) {
    data = (guohua_msgs__msg__CameraStatus *)allocator.zero_allocate(size, sizeof(guohua_msgs__msg__CameraStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guohua_msgs__msg__CameraStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guohua_msgs__msg__CameraStatus__fini(&data[i - 1]);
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
guohua_msgs__msg__CameraStatus__Sequence__fini(guohua_msgs__msg__CameraStatus__Sequence * array)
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
      guohua_msgs__msg__CameraStatus__fini(&array->data[i]);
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

guohua_msgs__msg__CameraStatus__Sequence *
guohua_msgs__msg__CameraStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__CameraStatus__Sequence * array = (guohua_msgs__msg__CameraStatus__Sequence *)allocator.allocate(sizeof(guohua_msgs__msg__CameraStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guohua_msgs__msg__CameraStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guohua_msgs__msg__CameraStatus__Sequence__destroy(guohua_msgs__msg__CameraStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guohua_msgs__msg__CameraStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guohua_msgs__msg__CameraStatus__Sequence__are_equal(const guohua_msgs__msg__CameraStatus__Sequence * lhs, const guohua_msgs__msg__CameraStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guohua_msgs__msg__CameraStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guohua_msgs__msg__CameraStatus__Sequence__copy(
  const guohua_msgs__msg__CameraStatus__Sequence * input,
  guohua_msgs__msg__CameraStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guohua_msgs__msg__CameraStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guohua_msgs__msg__CameraStatus * data =
      (guohua_msgs__msg__CameraStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guohua_msgs__msg__CameraStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guohua_msgs__msg__CameraStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guohua_msgs__msg__CameraStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
