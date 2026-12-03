// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from guohua_msgs:msg/ArmStatus.idl
// generated code does not contain a copyright notice
#include "guohua_msgs/msg/detail/arm_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `alarms`
// Member `config_sha256`
#include "rosidl_runtime_c/string_functions.h"

bool
guohua_msgs__msg__ArmStatus__init(guohua_msgs__msg__ArmStatus * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    guohua_msgs__msg__ArmStatus__fini(msg);
    return false;
  }
  // linked
  // servo_op
  // soft_estop_normal
  // servo_enabled
  // servo_enabled_reported
  // speed_percent
  // motion_state
  // ready
  // alarms
  if (!rosidl_runtime_c__String__Sequence__init(&msg->alarms, 0)) {
    guohua_msgs__msg__ArmStatus__fini(msg);
    return false;
  }
  // config_sha256
  if (!rosidl_runtime_c__String__init(&msg->config_sha256)) {
    guohua_msgs__msg__ArmStatus__fini(msg);
    return false;
  }
  return true;
}

void
guohua_msgs__msg__ArmStatus__fini(guohua_msgs__msg__ArmStatus * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // linked
  // servo_op
  // soft_estop_normal
  // servo_enabled
  // servo_enabled_reported
  // speed_percent
  // motion_state
  // ready
  // alarms
  rosidl_runtime_c__String__Sequence__fini(&msg->alarms);
  // config_sha256
  rosidl_runtime_c__String__fini(&msg->config_sha256);
}

bool
guohua_msgs__msg__ArmStatus__are_equal(const guohua_msgs__msg__ArmStatus * lhs, const guohua_msgs__msg__ArmStatus * rhs)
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
  // linked
  if (lhs->linked != rhs->linked) {
    return false;
  }
  // servo_op
  if (lhs->servo_op != rhs->servo_op) {
    return false;
  }
  // soft_estop_normal
  if (lhs->soft_estop_normal != rhs->soft_estop_normal) {
    return false;
  }
  // servo_enabled
  if (lhs->servo_enabled != rhs->servo_enabled) {
    return false;
  }
  // servo_enabled_reported
  if (lhs->servo_enabled_reported != rhs->servo_enabled_reported) {
    return false;
  }
  // speed_percent
  if (lhs->speed_percent != rhs->speed_percent) {
    return false;
  }
  // motion_state
  if (lhs->motion_state != rhs->motion_state) {
    return false;
  }
  // ready
  if (lhs->ready != rhs->ready) {
    return false;
  }
  // alarms
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->alarms), &(rhs->alarms)))
  {
    return false;
  }
  // config_sha256
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->config_sha256), &(rhs->config_sha256)))
  {
    return false;
  }
  return true;
}

bool
guohua_msgs__msg__ArmStatus__copy(
  const guohua_msgs__msg__ArmStatus * input,
  guohua_msgs__msg__ArmStatus * output)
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
  // linked
  output->linked = input->linked;
  // servo_op
  output->servo_op = input->servo_op;
  // soft_estop_normal
  output->soft_estop_normal = input->soft_estop_normal;
  // servo_enabled
  output->servo_enabled = input->servo_enabled;
  // servo_enabled_reported
  output->servo_enabled_reported = input->servo_enabled_reported;
  // speed_percent
  output->speed_percent = input->speed_percent;
  // motion_state
  output->motion_state = input->motion_state;
  // ready
  output->ready = input->ready;
  // alarms
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->alarms), &(output->alarms)))
  {
    return false;
  }
  // config_sha256
  if (!rosidl_runtime_c__String__copy(
      &(input->config_sha256), &(output->config_sha256)))
  {
    return false;
  }
  return true;
}

guohua_msgs__msg__ArmStatus *
guohua_msgs__msg__ArmStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__ArmStatus * msg = (guohua_msgs__msg__ArmStatus *)allocator.allocate(sizeof(guohua_msgs__msg__ArmStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guohua_msgs__msg__ArmStatus));
  bool success = guohua_msgs__msg__ArmStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guohua_msgs__msg__ArmStatus__destroy(guohua_msgs__msg__ArmStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guohua_msgs__msg__ArmStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guohua_msgs__msg__ArmStatus__Sequence__init(guohua_msgs__msg__ArmStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__ArmStatus * data = NULL;

  if (size) {
    data = (guohua_msgs__msg__ArmStatus *)allocator.zero_allocate(size, sizeof(guohua_msgs__msg__ArmStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guohua_msgs__msg__ArmStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guohua_msgs__msg__ArmStatus__fini(&data[i - 1]);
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
guohua_msgs__msg__ArmStatus__Sequence__fini(guohua_msgs__msg__ArmStatus__Sequence * array)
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
      guohua_msgs__msg__ArmStatus__fini(&array->data[i]);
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

guohua_msgs__msg__ArmStatus__Sequence *
guohua_msgs__msg__ArmStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__ArmStatus__Sequence * array = (guohua_msgs__msg__ArmStatus__Sequence *)allocator.allocate(sizeof(guohua_msgs__msg__ArmStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guohua_msgs__msg__ArmStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guohua_msgs__msg__ArmStatus__Sequence__destroy(guohua_msgs__msg__ArmStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guohua_msgs__msg__ArmStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guohua_msgs__msg__ArmStatus__Sequence__are_equal(const guohua_msgs__msg__ArmStatus__Sequence * lhs, const guohua_msgs__msg__ArmStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guohua_msgs__msg__ArmStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guohua_msgs__msg__ArmStatus__Sequence__copy(
  const guohua_msgs__msg__ArmStatus__Sequence * input,
  guohua_msgs__msg__ArmStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guohua_msgs__msg__ArmStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guohua_msgs__msg__ArmStatus * data =
      (guohua_msgs__msg__ArmStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guohua_msgs__msg__ArmStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guohua_msgs__msg__ArmStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guohua_msgs__msg__ArmStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
