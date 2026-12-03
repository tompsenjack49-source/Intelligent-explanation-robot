// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:msg/ArmStatus.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__STRUCT_H_
#define GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__STRUCT_H_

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
// Member 'alarms'
// Member 'config_sha256'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/ArmStatus in the package guohua_msgs.
/**
  * 机械臂状态（bridge 原始语义，未美化）
 */
typedef struct guohua_msgs__msg__ArmStatus
{
  std_msgs__msg__Header header;
  bool linked;
  bool servo_op;
  bool soft_estop_normal;
  /// 有效使能 = servo_op 且全局使能
  bool servo_enabled;
  /// 厂商按臂上报值——该控制器上恒为 false，仅供参考
  bool servo_enabled_reported;
  double speed_percent;
  /// 0 = 静止
  int32_t motion_state;
  /// 是否已执行过 controller_ready
  bool ready;
  /// 厂家原文，未翻译
  rosidl_runtime_c__String__Sequence alarms;
  rosidl_runtime_c__String config_sha256;
} guohua_msgs__msg__ArmStatus;

// Struct for a sequence of guohua_msgs__msg__ArmStatus.
typedef struct guohua_msgs__msg__ArmStatus__Sequence
{
  guohua_msgs__msg__ArmStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__msg__ArmStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__STRUCT_H_
