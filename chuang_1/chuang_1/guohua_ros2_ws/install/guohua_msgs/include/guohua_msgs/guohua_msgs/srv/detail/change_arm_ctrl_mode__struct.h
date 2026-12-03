// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:srv/ChangeArmCtrlMode.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__CHANGE_ARM_CTRL_MODE__STRUCT_H_
#define GUOHUA_MSGS__SRV__DETAIL__CHANGE_ARM_CTRL_MODE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'LOCKED'.
enum
{
  guohua_msgs__srv__ChangeArmCtrlMode_Request__LOCKED = 0
};

/// Constant 'READY'.
enum
{
  guohua_msgs__srv__ChangeArmCtrlMode_Request__READY = 1
};

/// Struct defined in srv/ChangeArmCtrlMode in the package guohua_msgs.
typedef struct guohua_msgs__srv__ChangeArmCtrlMode_Request
{
  int8_t control_mode;
} guohua_msgs__srv__ChangeArmCtrlMode_Request;

// Struct for a sequence of guohua_msgs__srv__ChangeArmCtrlMode_Request.
typedef struct guohua_msgs__srv__ChangeArmCtrlMode_Request__Sequence
{
  guohua_msgs__srv__ChangeArmCtrlMode_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__ChangeArmCtrlMode_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/ChangeArmCtrlMode in the package guohua_msgs.
typedef struct guohua_msgs__srv__ChangeArmCtrlMode_Response
{
  bool result;
  rosidl_runtime_c__String message;
} guohua_msgs__srv__ChangeArmCtrlMode_Response;

// Struct for a sequence of guohua_msgs__srv__ChangeArmCtrlMode_Response.
typedef struct guohua_msgs__srv__ChangeArmCtrlMode_Response__Sequence
{
  guohua_msgs__srv__ChangeArmCtrlMode_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__ChangeArmCtrlMode_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__SRV__DETAIL__CHANGE_ARM_CTRL_MODE__STRUCT_H_
