// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:srv/ComputeArmIK.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__STRUCT_H_
#define GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__STRUCT_H_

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
#include "rosidl_runtime_c/string.h"
// Member 'target'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"
// Member 'seed_positions_rad'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in srv/ComputeArmIK in the package guohua_msgs.
typedef struct guohua_msgs__srv__ComputeArmIK_Request
{
  rosidl_runtime_c__String arm;
  geometry_msgs__msg__PoseStamped target;
  /// Optional: omit to use fresh joint feedback from the selected arm.
  rosidl_runtime_c__double__Sequence seed_positions_rad;
} guohua_msgs__srv__ComputeArmIK_Request;

// Struct for a sequence of guohua_msgs__srv__ComputeArmIK_Request.
typedef struct guohua_msgs__srv__ComputeArmIK_Request__Sequence
{
  guohua_msgs__srv__ComputeArmIK_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__ComputeArmIK_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// Member 'joint_names'
// already included above
// #include "rosidl_runtime_c/string.h"
// Member 'joint_positions_rad'
// already included above
// #include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in srv/ComputeArmIK in the package guohua_msgs.
typedef struct guohua_msgs__srv__ComputeArmIK_Response
{
  bool success;
  rosidl_runtime_c__String message;
  rosidl_runtime_c__String__Sequence joint_names;
  rosidl_runtime_c__double__Sequence joint_positions_rad;
  double position_error_m;
  double orientation_error_rad;
} guohua_msgs__srv__ComputeArmIK_Response;

// Struct for a sequence of guohua_msgs__srv__ComputeArmIK_Response.
typedef struct guohua_msgs__srv__ComputeArmIK_Response__Sequence
{
  guohua_msgs__srv__ComputeArmIK_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__srv__ComputeArmIK_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__STRUCT_H_
