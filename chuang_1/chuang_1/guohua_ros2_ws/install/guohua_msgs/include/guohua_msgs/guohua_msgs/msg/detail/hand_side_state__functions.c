// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from guohua_msgs:msg/HandSideState.idl
// generated code does not contain a copyright notice
#include "guohua_msgs/msg/detail/hand_side_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `device`
// Member `last_error`
#include "rosidl_runtime_c/string_functions.h"
// Member `positions`
// Member `joint_angles_deg`
// Member `speeds_rpm`
// Member `currents_ma`
// Member `stall`
// Member `hall_fault`
// Member `phase_fault`
// Member `current_sample_fault`
// Member `position_limit`
// Member `joint_angle_limit`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
guohua_msgs__msg__HandSideState__init(guohua_msgs__msg__HandSideState * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // device
  if (!rosidl_runtime_c__String__init(&msg->device)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // online
  // last_error
  if (!rosidl_runtime_c__String__init(&msg->last_error)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // positions
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->positions, 0)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // joint_angles_deg
  if (!rosidl_runtime_c__double__Sequence__init(&msg->joint_angles_deg, 0)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // speeds_rpm
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->speeds_rpm, 0)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // currents_ma
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->currents_ma, 0)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // voltage
  // stall
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->stall, 0)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // hall_fault
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->hall_fault, 0)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // phase_fault
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->phase_fault, 0)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // current_sample_fault
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->current_sample_fault, 0)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // position_limit
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->position_limit, 0)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  // joint_angle_limit
  if (!rosidl_runtime_c__double__Sequence__init(&msg->joint_angle_limit, 0)) {
    guohua_msgs__msg__HandSideState__fini(msg);
    return false;
  }
  return true;
}

void
guohua_msgs__msg__HandSideState__fini(guohua_msgs__msg__HandSideState * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // device
  rosidl_runtime_c__String__fini(&msg->device);
  // online
  // last_error
  rosidl_runtime_c__String__fini(&msg->last_error);
  // positions
  rosidl_runtime_c__int32__Sequence__fini(&msg->positions);
  // joint_angles_deg
  rosidl_runtime_c__double__Sequence__fini(&msg->joint_angles_deg);
  // speeds_rpm
  rosidl_runtime_c__int32__Sequence__fini(&msg->speeds_rpm);
  // currents_ma
  rosidl_runtime_c__int32__Sequence__fini(&msg->currents_ma);
  // voltage
  // stall
  rosidl_runtime_c__int32__Sequence__fini(&msg->stall);
  // hall_fault
  rosidl_runtime_c__int32__Sequence__fini(&msg->hall_fault);
  // phase_fault
  rosidl_runtime_c__int32__Sequence__fini(&msg->phase_fault);
  // current_sample_fault
  rosidl_runtime_c__int32__Sequence__fini(&msg->current_sample_fault);
  // position_limit
  rosidl_runtime_c__int32__Sequence__fini(&msg->position_limit);
  // joint_angle_limit
  rosidl_runtime_c__double__Sequence__fini(&msg->joint_angle_limit);
}

bool
guohua_msgs__msg__HandSideState__are_equal(const guohua_msgs__msg__HandSideState * lhs, const guohua_msgs__msg__HandSideState * rhs)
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
  // device
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->device), &(rhs->device)))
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
  // positions
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->positions), &(rhs->positions)))
  {
    return false;
  }
  // joint_angles_deg
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->joint_angles_deg), &(rhs->joint_angles_deg)))
  {
    return false;
  }
  // speeds_rpm
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->speeds_rpm), &(rhs->speeds_rpm)))
  {
    return false;
  }
  // currents_ma
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->currents_ma), &(rhs->currents_ma)))
  {
    return false;
  }
  // voltage
  if (lhs->voltage != rhs->voltage) {
    return false;
  }
  // stall
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->stall), &(rhs->stall)))
  {
    return false;
  }
  // hall_fault
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->hall_fault), &(rhs->hall_fault)))
  {
    return false;
  }
  // phase_fault
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->phase_fault), &(rhs->phase_fault)))
  {
    return false;
  }
  // current_sample_fault
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->current_sample_fault), &(rhs->current_sample_fault)))
  {
    return false;
  }
  // position_limit
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->position_limit), &(rhs->position_limit)))
  {
    return false;
  }
  // joint_angle_limit
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->joint_angle_limit), &(rhs->joint_angle_limit)))
  {
    return false;
  }
  return true;
}

bool
guohua_msgs__msg__HandSideState__copy(
  const guohua_msgs__msg__HandSideState * input,
  guohua_msgs__msg__HandSideState * output)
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
  // device
  if (!rosidl_runtime_c__String__copy(
      &(input->device), &(output->device)))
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
  // positions
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->positions), &(output->positions)))
  {
    return false;
  }
  // joint_angles_deg
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->joint_angles_deg), &(output->joint_angles_deg)))
  {
    return false;
  }
  // speeds_rpm
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->speeds_rpm), &(output->speeds_rpm)))
  {
    return false;
  }
  // currents_ma
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->currents_ma), &(output->currents_ma)))
  {
    return false;
  }
  // voltage
  output->voltage = input->voltage;
  // stall
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->stall), &(output->stall)))
  {
    return false;
  }
  // hall_fault
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->hall_fault), &(output->hall_fault)))
  {
    return false;
  }
  // phase_fault
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->phase_fault), &(output->phase_fault)))
  {
    return false;
  }
  // current_sample_fault
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->current_sample_fault), &(output->current_sample_fault)))
  {
    return false;
  }
  // position_limit
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->position_limit), &(output->position_limit)))
  {
    return false;
  }
  // joint_angle_limit
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->joint_angle_limit), &(output->joint_angle_limit)))
  {
    return false;
  }
  return true;
}

guohua_msgs__msg__HandSideState *
guohua_msgs__msg__HandSideState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__HandSideState * msg = (guohua_msgs__msg__HandSideState *)allocator.allocate(sizeof(guohua_msgs__msg__HandSideState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guohua_msgs__msg__HandSideState));
  bool success = guohua_msgs__msg__HandSideState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guohua_msgs__msg__HandSideState__destroy(guohua_msgs__msg__HandSideState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guohua_msgs__msg__HandSideState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guohua_msgs__msg__HandSideState__Sequence__init(guohua_msgs__msg__HandSideState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__HandSideState * data = NULL;

  if (size) {
    data = (guohua_msgs__msg__HandSideState *)allocator.zero_allocate(size, sizeof(guohua_msgs__msg__HandSideState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guohua_msgs__msg__HandSideState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guohua_msgs__msg__HandSideState__fini(&data[i - 1]);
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
guohua_msgs__msg__HandSideState__Sequence__fini(guohua_msgs__msg__HandSideState__Sequence * array)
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
      guohua_msgs__msg__HandSideState__fini(&array->data[i]);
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

guohua_msgs__msg__HandSideState__Sequence *
guohua_msgs__msg__HandSideState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__msg__HandSideState__Sequence * array = (guohua_msgs__msg__HandSideState__Sequence *)allocator.allocate(sizeof(guohua_msgs__msg__HandSideState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guohua_msgs__msg__HandSideState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guohua_msgs__msg__HandSideState__Sequence__destroy(guohua_msgs__msg__HandSideState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guohua_msgs__msg__HandSideState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guohua_msgs__msg__HandSideState__Sequence__are_equal(const guohua_msgs__msg__HandSideState__Sequence * lhs, const guohua_msgs__msg__HandSideState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guohua_msgs__msg__HandSideState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guohua_msgs__msg__HandSideState__Sequence__copy(
  const guohua_msgs__msg__HandSideState__Sequence * input,
  guohua_msgs__msg__HandSideState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guohua_msgs__msg__HandSideState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guohua_msgs__msg__HandSideState * data =
      (guohua_msgs__msg__HandSideState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guohua_msgs__msg__HandSideState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guohua_msgs__msg__HandSideState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guohua_msgs__msg__HandSideState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
