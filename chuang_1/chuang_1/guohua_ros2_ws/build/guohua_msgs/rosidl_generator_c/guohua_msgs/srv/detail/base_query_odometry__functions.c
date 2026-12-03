// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from guohua_msgs:srv/BaseQueryOdometry.idl
// generated code does not contain a copyright notice
#include "guohua_msgs/srv/detail/base_query_odometry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
guohua_msgs__srv__BaseQueryOdometry_Request__init(guohua_msgs__srv__BaseQueryOdometry_Request * msg)
{
  if (!msg) {
    return false;
  }
  // structure_needs_at_least_one_member
  return true;
}

void
guohua_msgs__srv__BaseQueryOdometry_Request__fini(guohua_msgs__srv__BaseQueryOdometry_Request * msg)
{
  if (!msg) {
    return;
  }
  // structure_needs_at_least_one_member
}

bool
guohua_msgs__srv__BaseQueryOdometry_Request__are_equal(const guohua_msgs__srv__BaseQueryOdometry_Request * lhs, const guohua_msgs__srv__BaseQueryOdometry_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // structure_needs_at_least_one_member
  if (lhs->structure_needs_at_least_one_member != rhs->structure_needs_at_least_one_member) {
    return false;
  }
  return true;
}

bool
guohua_msgs__srv__BaseQueryOdometry_Request__copy(
  const guohua_msgs__srv__BaseQueryOdometry_Request * input,
  guohua_msgs__srv__BaseQueryOdometry_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // structure_needs_at_least_one_member
  output->structure_needs_at_least_one_member = input->structure_needs_at_least_one_member;
  return true;
}

guohua_msgs__srv__BaseQueryOdometry_Request *
guohua_msgs__srv__BaseQueryOdometry_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseQueryOdometry_Request * msg = (guohua_msgs__srv__BaseQueryOdometry_Request *)allocator.allocate(sizeof(guohua_msgs__srv__BaseQueryOdometry_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guohua_msgs__srv__BaseQueryOdometry_Request));
  bool success = guohua_msgs__srv__BaseQueryOdometry_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guohua_msgs__srv__BaseQueryOdometry_Request__destroy(guohua_msgs__srv__BaseQueryOdometry_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guohua_msgs__srv__BaseQueryOdometry_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__init(guohua_msgs__srv__BaseQueryOdometry_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseQueryOdometry_Request * data = NULL;

  if (size) {
    data = (guohua_msgs__srv__BaseQueryOdometry_Request *)allocator.zero_allocate(size, sizeof(guohua_msgs__srv__BaseQueryOdometry_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guohua_msgs__srv__BaseQueryOdometry_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guohua_msgs__srv__BaseQueryOdometry_Request__fini(&data[i - 1]);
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
guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__fini(guohua_msgs__srv__BaseQueryOdometry_Request__Sequence * array)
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
      guohua_msgs__srv__BaseQueryOdometry_Request__fini(&array->data[i]);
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

guohua_msgs__srv__BaseQueryOdometry_Request__Sequence *
guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseQueryOdometry_Request__Sequence * array = (guohua_msgs__srv__BaseQueryOdometry_Request__Sequence *)allocator.allocate(sizeof(guohua_msgs__srv__BaseQueryOdometry_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__destroy(guohua_msgs__srv__BaseQueryOdometry_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__are_equal(const guohua_msgs__srv__BaseQueryOdometry_Request__Sequence * lhs, const guohua_msgs__srv__BaseQueryOdometry_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guohua_msgs__srv__BaseQueryOdometry_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__copy(
  const guohua_msgs__srv__BaseQueryOdometry_Request__Sequence * input,
  guohua_msgs__srv__BaseQueryOdometry_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guohua_msgs__srv__BaseQueryOdometry_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guohua_msgs__srv__BaseQueryOdometry_Request * data =
      (guohua_msgs__srv__BaseQueryOdometry_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guohua_msgs__srv__BaseQueryOdometry_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guohua_msgs__srv__BaseQueryOdometry_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guohua_msgs__srv__BaseQueryOdometry_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

bool
guohua_msgs__srv__BaseQueryOdometry_Response__init(guohua_msgs__srv__BaseQueryOdometry_Response * msg)
{
  if (!msg) {
    return false;
  }
  // complete
  // x
  // y
  // heading
  // linear_speed
  // angular_speed
  // units_verified
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    guohua_msgs__srv__BaseQueryOdometry_Response__fini(msg);
    return false;
  }
  return true;
}

void
guohua_msgs__srv__BaseQueryOdometry_Response__fini(guohua_msgs__srv__BaseQueryOdometry_Response * msg)
{
  if (!msg) {
    return;
  }
  // complete
  // x
  // y
  // heading
  // linear_speed
  // angular_speed
  // units_verified
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
guohua_msgs__srv__BaseQueryOdometry_Response__are_equal(const guohua_msgs__srv__BaseQueryOdometry_Response * lhs, const guohua_msgs__srv__BaseQueryOdometry_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // complete
  if (lhs->complete != rhs->complete) {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  // heading
  if (lhs->heading != rhs->heading) {
    return false;
  }
  // linear_speed
  if (lhs->linear_speed != rhs->linear_speed) {
    return false;
  }
  // angular_speed
  if (lhs->angular_speed != rhs->angular_speed) {
    return false;
  }
  // units_verified
  if (lhs->units_verified != rhs->units_verified) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  return true;
}

bool
guohua_msgs__srv__BaseQueryOdometry_Response__copy(
  const guohua_msgs__srv__BaseQueryOdometry_Response * input,
  guohua_msgs__srv__BaseQueryOdometry_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // complete
  output->complete = input->complete;
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  // heading
  output->heading = input->heading;
  // linear_speed
  output->linear_speed = input->linear_speed;
  // angular_speed
  output->angular_speed = input->angular_speed;
  // units_verified
  output->units_verified = input->units_verified;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

guohua_msgs__srv__BaseQueryOdometry_Response *
guohua_msgs__srv__BaseQueryOdometry_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseQueryOdometry_Response * msg = (guohua_msgs__srv__BaseQueryOdometry_Response *)allocator.allocate(sizeof(guohua_msgs__srv__BaseQueryOdometry_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guohua_msgs__srv__BaseQueryOdometry_Response));
  bool success = guohua_msgs__srv__BaseQueryOdometry_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guohua_msgs__srv__BaseQueryOdometry_Response__destroy(guohua_msgs__srv__BaseQueryOdometry_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guohua_msgs__srv__BaseQueryOdometry_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__init(guohua_msgs__srv__BaseQueryOdometry_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseQueryOdometry_Response * data = NULL;

  if (size) {
    data = (guohua_msgs__srv__BaseQueryOdometry_Response *)allocator.zero_allocate(size, sizeof(guohua_msgs__srv__BaseQueryOdometry_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guohua_msgs__srv__BaseQueryOdometry_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guohua_msgs__srv__BaseQueryOdometry_Response__fini(&data[i - 1]);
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
guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__fini(guohua_msgs__srv__BaseQueryOdometry_Response__Sequence * array)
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
      guohua_msgs__srv__BaseQueryOdometry_Response__fini(&array->data[i]);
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

guohua_msgs__srv__BaseQueryOdometry_Response__Sequence *
guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseQueryOdometry_Response__Sequence * array = (guohua_msgs__srv__BaseQueryOdometry_Response__Sequence *)allocator.allocate(sizeof(guohua_msgs__srv__BaseQueryOdometry_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__destroy(guohua_msgs__srv__BaseQueryOdometry_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__are_equal(const guohua_msgs__srv__BaseQueryOdometry_Response__Sequence * lhs, const guohua_msgs__srv__BaseQueryOdometry_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guohua_msgs__srv__BaseQueryOdometry_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__copy(
  const guohua_msgs__srv__BaseQueryOdometry_Response__Sequence * input,
  guohua_msgs__srv__BaseQueryOdometry_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guohua_msgs__srv__BaseQueryOdometry_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guohua_msgs__srv__BaseQueryOdometry_Response * data =
      (guohua_msgs__srv__BaseQueryOdometry_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guohua_msgs__srv__BaseQueryOdometry_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guohua_msgs__srv__BaseQueryOdometry_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guohua_msgs__srv__BaseQueryOdometry_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
