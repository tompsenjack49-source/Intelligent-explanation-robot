// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:msg/CameraStatus.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__STRUCT_H_
#define GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__STRUCT_H_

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
// Member 'stream'
// Member 'last_error'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/CameraStatus in the package guohua_msgs.
/**
  * 相机链路状态
 */
typedef struct guohua_msgs__msg__CameraStatus
{
  std_msgs__msg__Header header;
  /// rgb / depth
  rosidl_runtime_c__String stream;
  bool online;
  rosidl_runtime_c__String last_error;
  int32_t width;
  int32_t height;
  int32_t sequence;
  int32_t age_ms;
  bool suitable_for_control;
  bool rgb_depth_aligned;
  double valid_depth_fraction;
} guohua_msgs__msg__CameraStatus;

// Struct for a sequence of guohua_msgs__msg__CameraStatus.
typedef struct guohua_msgs__msg__CameraStatus__Sequence
{
  guohua_msgs__msg__CameraStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__msg__CameraStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__STRUCT_H_
