// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:srv/BaseDrive.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__STRUCT_H_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'linear_direction'
// Member 'angular_direction'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/BaseDrive in the package guohua_msgs.
typedef struct guohua_msgs__srv__BaseDrive_Request
{
  rosidl_runtime_c__String linear_direction;
  uint16_t linear_raw;
  rosidl_runtime_c__String angular_direction;
  uint16_t angular_raw;
  uint8_t light_bits;
  uint16_t duration_ms;
} guohua_msgs__srv__BaseDrive_Request;

// Struct for a sequence of guohua_msgs__srv__BaseDrive_Request.
typedef struct guohua_msgs__srv__BaseDrive_Request__Sequence
{
  guohua_msgs__srv__BaseDrive_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__BaseDrive_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'frame_hex'
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/BaseDrive in the package guohua_msgs.
typedef struct guohua_msgs__srv__BaseDrive_Response
{
  bool accepted;
  bool stop_frames_sent;
  rosidl_runtime_c__String frame_hex;
  rosidl_runtime_c__String message;
} guohua_msgs__srv__BaseDrive_Response;

// Struct for a sequence of guohua_msgs__srv__BaseDrive_Response.
typedef struct guohua_msgs__srv__BaseDrive_Response__Sequence
{
  guohua_msgs__srv__BaseDrive_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__BaseDrive_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__STRUCT_H_
