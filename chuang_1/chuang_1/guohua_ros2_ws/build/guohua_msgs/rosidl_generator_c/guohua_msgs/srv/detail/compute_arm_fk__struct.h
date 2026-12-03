// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:srv/ComputeArmFK.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_FK__STRUCT_H_
#define GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_FK__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'arm'
// Member 'joint_source'
#include "rosidl_runtime_c/string.h"
// Member 'joint_positions_rad'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in srv/ComputeArmFK in the package guohua_msgs.
typedef struct guohua_msgs__srv__ComputeArmFK_Request
{
  rosidl_runtime_c__String arm;
  /// Optional: omit to use fresh joint feedback from this arm.
  rosidl_runtime_c__double__Sequence joint_positions_rad;
  /// 'actual' = fresh robot feedback; 'desired' = supplied joint_positions_rad.
  /// Empty keeps the prior behavior: actual if no angles, otherwise desired.
  rosidl_runtime_c__String joint_source;
} guohua_msgs__srv__ComputeArmFK_Request;

// Struct for a sequence of guohua_msgs__srv__ComputeArmFK_Request.
typedef struct guohua_msgs__srv__ComputeArmFK_Request__Sequence
{
  guohua_msgs__srv__ComputeArmFK_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__ComputeArmFK_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"

/// Struct defined in srv/ComputeArmFK in the package guohua_msgs.
typedef struct guohua_msgs__srv__ComputeArmFK_Response
{
  bool success;
  rosidl_runtime_c__String message;
  geometry_msgs__msg__PoseStamped pose;
} guohua_msgs__srv__ComputeArmFK_Response;

// Struct for a sequence of guohua_msgs__srv__ComputeArmFK_Response.
typedef struct guohua_msgs__srv__ComputeArmFK_Response__Sequence
{
  guohua_msgs__srv__ComputeArmFK_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__ComputeArmFK_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_FK__STRUCT_H_
