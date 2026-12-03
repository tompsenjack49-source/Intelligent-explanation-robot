// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:msg/ArmTargetPoses.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__STRUCT_H_
#define GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__STRUCT_H_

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
// Member 'times'
// Member 'values'
#include "rosidl_runtime_c/primitives_sequence.h"
// Member 'joint_names'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/ArmTargetPoses in the package guohua_msgs.
/**
  * 机械臂目标姿态：在 times 秒内到达 values 的第 i 组关节角（单位：度）。
  * 国华侧由 arm_node 分解为受 ±max_joint_step_deg 限制的多次 jog 执行。
 */
typedef struct guohua_msgs__msg__ArmTargetPoses
{
  std_msgs__msg__Header header;
  /// 到达时间（秒），与 values 的分组一一对应
  rosidl_runtime_c__double__Sequence times;
  /// 关节角（度），按 joint_names 顺序拼接
  rosidl_runtime_c__double__Sequence values;
  /// 目标关节名；留空 = 两臂全部 14 轴
  rosidl_runtime_c__String__Sequence joint_names;
  /// 判定到位的容差；0 表示用默认 0.2
  double tolerance_deg;
} guohua_msgs__msg__ArmTargetPoses;

// Struct for a sequence of guohua_msgs__msg__ArmTargetPoses.
typedef struct guohua_msgs__msg__ArmTargetPoses__Sequence
{
  guohua_msgs__msg__ArmTargetPoses * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__msg__ArmTargetPoses__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__STRUCT_H_
