// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guohua_msgs:msg/HandSideState.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__STRUCT_H_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__STRUCT_H_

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
// Member 'device'
// Member 'last_error'
#include "rosidl_runtime_c/string.h"
// Member 'positions'
// Member 'joint_angles_deg'
// Member 'speeds_rpm'
// Member 'currents_ma'
// Member 'stall'
// Member 'hall_fault'
// Member 'phase_fault'
// Member 'current_sample_fault'
// Member 'position_limit'
// Member 'joint_angle_limit'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/HandSideState in the package guohua_msgs.
/**
  * 单只灵巧手状态（只读寄存器路径）
 */
typedef struct guohua_msgs__msg__HandSideState
{
  std_msgs__msg__Header header;
  /// id1 / id2；左右解剖学对应关系未知，故按 ID 标识
  rosidl_runtime_c__String device;
  bool online;
  rosidl_runtime_c__String last_error;
  /// 0x17 厂商位置单位 0..1153
  rosidl_runtime_c__int32__Sequence positions;
  /// 0x35 0.1 度
  rosidl_runtime_c__double__Sequence joint_angles_deg;
  /// 0x1D
  rosidl_runtime_c__int32__Sequence speeds_rpm;
  /// 0x23（该固件实测恒为 0，不可信）
  rosidl_runtime_c__int32__Sequence currents_ma;
  /// 0x0A
  double voltage;
  /// 0x11 任一为 1 即封锁该侧全部运动
  rosidl_runtime_c__int32__Sequence stall;
  /// 0x04
  rosidl_runtime_c__int32__Sequence hall_fault;
  /// 0x29
  rosidl_runtime_c__int32__Sequence phase_fault;
  /// 0x2F
  rosidl_runtime_c__int32__Sequence current_sample_fault;
  /// 0x0B 上报量程，个别轴不可信
  rosidl_runtime_c__int32__Sequence position_limit;
  /// 0x3B
  rosidl_runtime_c__double__Sequence joint_angle_limit;
} guohua_msgs__msg__HandSideState;

// Struct for a sequence of guohua_msgs__msg__HandSideState.
typedef struct guohua_msgs__msg__HandSideState__Sequence
{
  guohua_msgs__msg__HandSideState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guohua_msgs__msg__HandSideState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__STRUCT_H_
