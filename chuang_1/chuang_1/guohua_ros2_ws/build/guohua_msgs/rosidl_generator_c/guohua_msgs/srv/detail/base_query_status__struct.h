// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:srv/BaseQueryStatus.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_STATUS__STRUCT_H_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/BaseQueryStatus in the package guohua_msgs.
typedef struct guohua_msgs__srv__BaseQueryStatus_Request
{
  uint8_t structure_needs_at_least_one_member;
} guohua_msgs__srv__BaseQueryStatus_Request;

// Struct for a sequence of guohua_msgs__srv__BaseQueryStatus_Request.
typedef struct guohua_msgs__srv__BaseQueryStatus_Request__Sequence
{
  guohua_msgs__srv__BaseQueryStatus_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__BaseQueryStatus_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/BaseQueryStatus in the package guohua_msgs.
typedef struct guohua_msgs__srv__BaseQueryStatus_Response
{
  bool received;
  double battery_percent;
  bool battery_valid;
  int32_t fault_code;
  rosidl_runtime_c__String message;
} guohua_msgs__srv__BaseQueryStatus_Response;

// Struct for a sequence of guohua_msgs__srv__BaseQueryStatus_Response.
typedef struct guohua_msgs__srv__BaseQueryStatus_Response__Sequence
{
  guohua_msgs__srv__BaseQueryStatus_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__BaseQueryStatus_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_STATUS__STRUCT_H_
