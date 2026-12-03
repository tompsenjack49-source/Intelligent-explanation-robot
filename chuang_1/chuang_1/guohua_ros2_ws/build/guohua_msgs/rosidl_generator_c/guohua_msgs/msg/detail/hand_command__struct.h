// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:msg/HandCommand.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__STRUCT_H_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'POSITION_CONTROL'.
enum
{
  guohua_msgs__msg__HandCommand__POSITION_CONTROL = 0
};

/// Constant 'RELATIVE_CONTROL'.
enum
{
  guohua_msgs__msg__HandCommand__RELATIVE_CONTROL = 1
};

/// Constant 'STOP'.
enum
{
  guohua_msgs__msg__HandCommand__STOP = 2
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'data'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/HandCommand in the package guohua_msgs.
/**
  * B06 controller position units. Factory absolute range 0..1000; not degrees.
  * A reported zero does not prove the physical hand is fully open.
 */
typedef struct guohua_msgs__msg__HandCommand
{
  std_msgs__msg__Header header;
  int8_t control_mode;
  /// POSITION: absolute; RELATIVE: signed increments; STOP: ignored.
  /// Side topic: six values. Combined topic: id1 six, then id2 six.
  rosidl_runtime_c__int16__Sequence data;
  /// RELATIVE only: 0=no extra cap; 1..1000 explicitly caps each delta.
  int16_t max_delta;
  /// Read state; no writes, including when STOP is selected.
  bool query_only;
} guohua_msgs__msg__HandCommand;

// Struct for a sequence of guohua_msgs__msg__HandCommand.
typedef struct guohua_msgs__msg__HandCommand__Sequence
{
  guohua_msgs__msg__HandCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__msg__HandCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__STRUCT_H_
