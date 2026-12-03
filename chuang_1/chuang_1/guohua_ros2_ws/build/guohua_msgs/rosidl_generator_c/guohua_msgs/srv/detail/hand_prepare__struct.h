// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:srv/HandPrepare.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__HAND_PREPARE__STRUCT_H_
#define GUOHUA_MSGS__SRV__DETAIL__HAND_PREPARE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'side'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/HandPrepare in the package guohua_msgs.
typedef struct guohua_msgs__srv__HandPrepare_Request
{
  rosidl_runtime_c__String side;
  bool position_mode;
} guohua_msgs__srv__HandPrepare_Request;

// Struct for a sequence of guohua_msgs__srv__HandPrepare_Request.
typedef struct guohua_msgs__srv__HandPrepare_Request__Sequence
{
  guohua_msgs__srv__HandPrepare_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__HandPrepare_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/HandPrepare in the package guohua_msgs.
typedef struct guohua_msgs__srv__HandPrepare_Response
{
  bool success;
  bool speed_readback_confirmed;
  bool position_mode_confirmed;
  rosidl_runtime_c__String message;
} guohua_msgs__srv__HandPrepare_Response;

// Struct for a sequence of guohua_msgs__srv__HandPrepare_Response.
typedef struct guohua_msgs__srv__HandPrepare_Response__Sequence
{
  guohua_msgs__srv__HandPrepare_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__HandPrepare_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__SRV__DETAIL__HAND_PREPARE__STRUCT_H_
