// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from guohua_msgs:srv/BaseDrive.idl
// generated code does not contain a copyright notice
#include "guohua_msgs/srv/detail/base_drive__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `linear_direction`
// Member `angular_direction`
#include "rosidl_runtime_c/string_functions.h"

bool
guohua_msgs__srv__BaseDrive_Request__init(guohua_msgs__srv__BaseDrive_Request * msg)
{
  if (!msg) {
    return false;
  }
  // linear_direction
  if (!rosidl_runtime_c__String__init(&msg->linear_direction)) {
    guohua_msgs__srv__BaseDrive_Request__fini(msg);
    return false;
  }
  // linear_raw
  // angular_direction
  if (!rosidl_runtime_c__String__init(&msg->angular_direction)) {
    guohua_msgs__srv__BaseDrive_Request__fini(msg);
    return false;
  }
  // angular_raw
  // light_bits
  // duration_ms
  return true;
}

void
guohua_msgs__srv__BaseDrive_Request__fini(guohua_msgs__srv__BaseDrive_Request * msg)
{
  if (!msg) {
    return;
  }
  // linear_direction
  rosidl_runtime_c__String__fini(&msg->linear_direction);
  // linear_raw
  // angular_direction
  rosidl_runtime_c__String__fini(&msg->angular_direction);
  // angular_raw
  // light_bits
  // duration_ms
}

bool
guohua_msgs__srv__BaseDrive_Request__are_equal(const guohua_msgs__srv__BaseDrive_Request * lhs, const guohua_msgs__srv__BaseDrive_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // linear_direction
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->linear_direction), &(rhs->linear_direction)))
  {
    return false;
  }
  // linear_raw
  if (lhs->linear_raw != rhs->linear_raw) {
    return false;
  }
  // angular_direction
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->angular_direction), &(rhs->angular_direction)))
  {
    return false;
  }
  // angular_raw
  if (lhs->angular_raw != rhs->angular_raw) {
    return false;
  }
  // light_bits
  if (lhs->light_bits != rhs->light_bits) {
    return false;
  }
  // duration_ms
  if (lhs->duration_ms != rhs->duration_ms) {
    return false;
  }
  return true;
}

bool
guohua_msgs__srv__BaseDrive_Request__copy(
  const guohua_msgs__srv__BaseDrive_Request * input,
  guohua_msgs__srv__BaseDrive_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // linear_direction
  if (!rosidl_runtime_c__String__copy(
      &(input->linear_direction), &(output->linear_direction)))
  {
    return false;
  }
  // linear_raw
  output->linear_raw = input->linear_raw;
  // angular_direction
  if (!rosidl_runtime_c__String__copy(
      &(input->angular_direction), &(output->angular_direction)))
  {
    return false;
  }
  // angular_raw
  output->angular_raw = input->angular_raw;
  // light_bits
  output->light_bits = input->light_bits;
  // duration_ms
  output->duration_ms = input->duration_ms;
  return true;
}

guohua_msgs__srv__BaseDrive_Request *
guohua_msgs__srv__BaseDrive_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseDrive_Request * msg = (guohua_msgs__srv__BaseDrive_Request *)allocator.allocate(sizeof(guohua_msgs__srv__BaseDrive_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guohua_msgs__srv__BaseDrive_Request));
  bool success = guohua_msgs__srv__BaseDrive_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guohua_msgs__srv__BaseDrive_Request__destroy(guohua_msgs__srv__BaseDrive_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guohua_msgs__srv__BaseDrive_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guohua_msgs__srv__BaseDrive_Request__Sequence__init(guohua_msgs__srv__BaseDrive_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseDrive_Request * data = NULL;

  if (size) {
    data = (guohua_msgs__srv__BaseDrive_Request *)allocator.zero_allocate(size, sizeof(guohua_msgs__srv__BaseDrive_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guohua_msgs__srv__BaseDrive_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guohua_msgs__srv__BaseDrive_Request__fini(&data[i - 1]);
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
guohua_msgs__srv__BaseDrive_Request__Sequence__fini(guohua_msgs__srv__BaseDrive_Request__Sequence * array)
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
      guohua_msgs__srv__BaseDrive_Request__fini(&array->data[i]);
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

guohua_msgs__srv__BaseDrive_Request__Sequence *
guohua_msgs__srv__BaseDrive_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseDrive_Request__Sequence * array = (guohua_msgs__srv__BaseDrive_Request__Sequence *)allocator.allocate(sizeof(guohua_msgs__srv__BaseDrive_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guohua_msgs__srv__BaseDrive_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guohua_msgs__srv__BaseDrive_Request__Sequence__destroy(guohua_msgs__srv__BaseDrive_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guohua_msgs__srv__BaseDrive_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guohua_msgs__srv__BaseDrive_Request__Sequence__are_equal(const guohua_msgs__srv__BaseDrive_Request__Sequence * lhs, const guohua_msgs__srv__BaseDrive_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guohua_msgs__srv__BaseDrive_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guohua_msgs__srv__BaseDrive_Request__Sequence__copy(
  const guohua_msgs__srv__BaseDrive_Request__Sequence * input,
  guohua_msgs__srv__BaseDrive_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guohua_msgs__srv__BaseDrive_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guohua_msgs__srv__BaseDrive_Request * data =
      (guohua_msgs__srv__BaseDrive_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guohua_msgs__srv__BaseDrive_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guohua_msgs__srv__BaseDrive_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guohua_msgs__srv__BaseDrive_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `frame_hex`
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
guohua_msgs__srv__BaseDrive_Response__init(guohua_msgs__srv__BaseDrive_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stop_frames_sent
  // frame_hex
  if (!rosidl_runtime_c__String__init(&msg->frame_hex)) {
    guohua_msgs__srv__BaseDrive_Response__fini(msg);
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    guohua_msgs__srv__BaseDrive_Response__fini(msg);
    return false;
  }
  return true;
}

void
guohua_msgs__srv__BaseDrive_Response__fini(guohua_msgs__srv__BaseDrive_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stop_frames_sent
  // frame_hex
  rosidl_runtime_c__String__fini(&msg->frame_hex);
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
guohua_msgs__srv__BaseDrive_Response__are_equal(const guohua_msgs__srv__BaseDrive_Response * lhs, const guohua_msgs__srv__BaseDrive_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stop_frames_sent
  if (lhs->stop_frames_sent != rhs->stop_frames_sent) {
    return false;
  }
  // frame_hex
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->frame_hex), &(rhs->frame_hex)))
  {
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
guohua_msgs__srv__BaseDrive_Response__copy(
  const guohua_msgs__srv__BaseDrive_Response * input,
  guohua_msgs__srv__BaseDrive_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stop_frames_sent
  output->stop_frames_sent = input->stop_frames_sent;
  // frame_hex
  if (!rosidl_runtime_c__String__copy(
      &(input->frame_hex), &(output->frame_hex)))
  {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

guohua_msgs__srv__BaseDrive_Response *
guohua_msgs__srv__BaseDrive_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseDrive_Response * msg = (guohua_msgs__srv__BaseDrive_Response *)allocator.allocate(sizeof(guohua_msgs__srv__BaseDrive_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guohua_msgs__srv__BaseDrive_Response));
  bool success = guohua_msgs__srv__BaseDrive_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guohua_msgs__srv__BaseDrive_Response__destroy(guohua_msgs__srv__BaseDrive_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guohua_msgs__srv__BaseDrive_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guohua_msgs__srv__BaseDrive_Response__Sequence__init(guohua_msgs__srv__BaseDrive_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseDrive_Response * data = NULL;

  if (size) {
    data = (guohua_msgs__srv__BaseDrive_Response *)allocator.zero_allocate(size, sizeof(guohua_msgs__srv__BaseDrive_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guohua_msgs__srv__BaseDrive_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guohua_msgs__srv__BaseDrive_Response__fini(&data[i - 1]);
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
guohua_msgs__srv__BaseDrive_Response__Sequence__fini(guohua_msgs__srv__BaseDrive_Response__Sequence * array)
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
      guohua_msgs__srv__BaseDrive_Response__fini(&array->data[i]);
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

guohua_msgs__srv__BaseDrive_Response__Sequence *
guohua_msgs__srv__BaseDrive_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guohua_msgs__srv__BaseDrive_Response__Sequence * array = (guohua_msgs__srv__BaseDrive_Response__Sequence *)allocator.allocate(sizeof(guohua_msgs__srv__BaseDrive_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guohua_msgs__srv__BaseDrive_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guohua_msgs__srv__BaseDrive_Response__Sequence__destroy(guohua_msgs__srv__BaseDrive_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guohua_msgs__srv__BaseDrive_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guohua_msgs__srv__BaseDrive_Response__Sequence__are_equal(const guohua_msgs__srv__BaseDrive_Response__Sequence * lhs, const guohua_msgs__srv__BaseDrive_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guohua_msgs__srv__BaseDrive_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guohua_msgs__srv__BaseDrive_Response__Sequence__copy(
  const guohua_msgs__srv__BaseDrive_Response__Sequence * input,
  guohua_msgs__srv__BaseDrive_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guohua_msgs__srv__BaseDrive_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guohua_msgs__srv__BaseDrive_Response * data =
      (guohua_msgs__srv__BaseDrive_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guohua_msgs__srv__BaseDrive_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guohua_msgs__srv__BaseDrive_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guohua_msgs__srv__BaseDrive_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
