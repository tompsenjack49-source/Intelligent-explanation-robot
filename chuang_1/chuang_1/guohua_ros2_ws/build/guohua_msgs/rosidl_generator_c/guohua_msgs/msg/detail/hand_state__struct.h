// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:msg/HandState.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_STATE__STRUCT_H_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'hands'
#include "guohua_msgs/msg/detail/hand_side_state__struct.h"

/// Struct defined in msg/HandState in the package guohua_msgs.
typedef struct guohua_msgs__msg__HandState
{
  std_msgs__msg__Header header;
  guohua_msgs__msg__HandSideState__Sequence hands;
} guohua_msgs__msg__HandState;

// Struct for a sequence of guohua_msgs__msg__HandState.
typedef struct guohua_msgs__msg__HandState__Sequence
{
  guohua_msgs__msg__HandState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__msg__HandState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_STATE__STRUCT_H_
