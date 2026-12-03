// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from guohua_msgs:msg/ArmTargetPoses.idl
// generated code does not contain a copyright notice
#include "guohua_msgs/msg/detail/arm_target_poses__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `times`
// Member `values`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `joint_names`
#include "rosidl_runtime_c/string_functions.h"

bool
guohua_msgs__msg__ArmTargetPoses__init(guohua_msgs__msg__ArmTargetPoses * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    guohua_msgs__msg__ArmTargetPoses__fini(msg);
    return false;
  }
  // times
  if (!rosidl_runtime_c__double__Sequence__init(&msg->times, 0)) {
    guohua_msgs__msg__ArmTargetPoses__fini(msg);
    return false;
  }
  // values
  if (!rosidl_runtime_c__double__Sequence__init(&msg->values, 0)) {
    guohua_msgs__msg__ArmTargetPoses__fini(msg);
    return false;
  }
  // joint_names
  if (!rosidl_runtime_c__String__Sequence__init(&msg->joint_names, 0)) {
    guohua_msgs__msg__ArmTargetPoses__fini(msg);
    return false;
  }
  // tolerance_deg
  return true;
}

void
guohua_msgs__msg__ArmTargetPoses__fini(guohua_msgs__msg__ArmTargetPoses * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // times
  rosidl_runtime_c__double__Sequence__fini(&msg->times);
  // values
  rosidl_runtime_c__double__Sequence__fini(&msg->values);
  // joint_names
  rosidl_runtime_c__String__Sequence__fini(&msg->joint_names);
  // tolerance_deg
}

bool
guohua_msgs__msg__ArmTargetPoses__are_equal(const guohua_msgs__msg__ArmTargetPoses * lhs, const guohua_msgs__msg__ArmTargetPoses * rhs)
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
  // times
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->times), &(rhs->times)))
  {
    return false;
  }
  // values
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->values), &(rhs->values)))
  {
    return false;
  }
  // joint_names
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->joint_names), &(rhs->joint_names)))
  {
    return false;
  }
  // tolerance_deg
  if (lhs->tolerance_deg != rhs->tolerance_deg) {
    return false;
  }
  return true;
}

bool
guohua_msgs__msg__ArmTargetPoses__copy(
  const guohua_msgs__msg__ArmTargetPoses * input,
  guohua_msgs__msg__ArmTargetPoses * output)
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
  // times
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->times), &(output->times)))
  {
    return false;
  }
  // values
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->values), &(output->values)))
  {
    return false;
  }
  // joint_names
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->joint_names), &(output->joint_names)))
  {
    return false;
  }
  // tolerance_deg
  output->tolerance_deg = input->tolerance_deg;
  return true;
}

guohua_msgs__msg__ArmTargetPoses *
guohua_msgs__msg__ArmTargetPoses__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__ArmTargetPoses * msg = (guohua_msgs__msg__ArmTargetPoses *)allocator.allocate(sizeof(guohua_msgs__msg__ArmTargetPoses), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guohua_msgs__msg__ArmTargetPoses));
  bool success = guohua_msgs__msg__ArmTargetPoses__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guohua_msgs__msg__ArmTargetPoses__destroy(guohua_msgs__msg__ArmTargetPoses * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guohua_msgs__msg__ArmTargetPoses__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guohua_msgs__msg__ArmTargetPoses__Sequence__init(guohua_msgs__msg__ArmTargetPoses__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__ArmTargetPoses * data = NULL;

  if (size) {
    data = (guohua_msgs__msg__ArmTargetPoses *)allocator.zero_allocate(size, sizeof(guohua_msgs__msg__ArmTargetPoses), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guohua_msgs__msg__ArmTargetPoses__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guohua_msgs__msg__ArmTargetPoses__fini(&data[i - 1]);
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
guohua_msgs__msg__ArmTargetPoses__Sequence__fini(guohua_msgs__msg__ArmTargetPoses__Sequence * array)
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
      guohua_msgs__msg__ArmTargetPoses__fini(&array->data[i]);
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

guohua_msgs__msg__ArmTargetPoses__Sequence *
guohua_msgs__msg__ArmTargetPoses__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__ArmTargetPoses__Sequence * array = (guohua_msgs__msg__ArmTargetPoses__Sequence *)allocator.allocate(sizeof(guohua_msgs__msg__ArmTargetPoses__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guohua_msgs__msg__ArmTargetPoses__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guohua_msgs__msg__ArmTargetPoses__Sequence__destroy(guohua_msgs__msg__ArmTargetPoses__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guohua_msgs__msg__ArmTargetPoses__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guohua_msgs__msg__ArmTargetPoses__Sequence__are_equal(const guohua_msgs__msg__ArmTargetPoses__Sequence * lhs, const guohua_msgs__msg__ArmTargetPoses__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guohua_msgs__msg__ArmTargetPoses__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guohua_msgs__msg__ArmTargetPoses__Sequence__copy(
  const guohua_msgs__msg__ArmTargetPoses__Sequence * input,
  guohua_msgs__msg__ArmTargetPoses__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guohua_msgs__msg__ArmTargetPoses);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guohua_msgs__msg__ArmTargetPoses * data =
      (guohua_msgs__msg__ArmTargetPoses *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guohua_msgs__msg__ArmTargetPoses__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guohua_msgs__msg__ArmTargetPoses__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guohua_msgs__msg__ArmTargetPoses__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
