// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from guohua_msgs:msg/HandSideState.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "guohua_msgs/msg/detail/hand_side_state__rosidl_typesupport_introspection_c.h"
#include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "guohua_msgs/msg/detail/hand_side_state__functions.h"
#include "guohua_msgs/msg/detail/hand_side_state__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `device`
// Member `last_error`
#include "rosidl_runtime_c/string_functions.h"
// Member `positions`
// Member `joint_angles_deg`
// Member `speeds_rpm`
// Member `currents_ma`
// Member `stall`
// Member `hall_fault`
// Member `phase_fault`
// Member `current_sample_fault`
// Member `position_limit`
// Member `joint_angle_limit`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  guohua_msgs__msg__HandSideState__init(message_memory);
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_fini_function(void * message_memory)
{
  guohua_msgs__msg__HandSideState__fini(message_memory);
}

size_t guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__positions(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__positions(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__positions(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__positions(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__positions(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__positions(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__positions(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__positions(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__joint_angles_deg(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__joint_angles_deg(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__joint_angles_deg(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__joint_angles_deg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__joint_angles_deg(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__joint_angles_deg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__joint_angles_deg(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__joint_angles_deg(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__speeds_rpm(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__speeds_rpm(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__speeds_rpm(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__speeds_rpm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__speeds_rpm(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__speeds_rpm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__speeds_rpm(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__speeds_rpm(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__currents_ma(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__currents_ma(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__currents_ma(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__currents_ma(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__currents_ma(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__currents_ma(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__currents_ma(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__currents_ma(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__stall(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__stall(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__stall(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__stall(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__stall(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__stall(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__stall(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__stall(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__hall_fault(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__hall_fault(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__hall_fault(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__hall_fault(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__hall_fault(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__hall_fault(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__hall_fault(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__hall_fault(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__phase_fault(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__phase_fault(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__phase_fault(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__phase_fault(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__phase_fault(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__phase_fault(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__phase_fault(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__phase_fault(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__current_sample_fault(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__current_sample_fault(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__current_sample_fault(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__current_sample_fault(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__current_sample_fault(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__current_sample_fault(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__current_sample_fault(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__current_sample_fault(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__position_limit(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__position_limit(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__position_limit(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__position_limit(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__position_limit(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__position_limit(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__position_limit(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__position_limit(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__joint_angle_limit(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__joint_angle_limit(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__joint_angle_limit(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__joint_angle_limit(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__joint_angle_limit(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__joint_angle_limit(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__joint_angle_limit(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__joint_angle_limit(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_message_member_array[15] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "device",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, device),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "online",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, online),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "last_error",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, last_error),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "positions",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, positions),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__positions,  // size() function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__positions,  // get_const(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__positions,  // get(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__positions,  // fetch(index, &value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__positions,  // assign(index, value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__positions  // resize(index) function pointer
  },
  {
    "joint_angles_deg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, joint_angles_deg),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__joint_angles_deg,  // size() function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__joint_angles_deg,  // get_const(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__joint_angles_deg,  // get(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__joint_angles_deg,  // fetch(index, &value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__joint_angles_deg,  // assign(index, value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__joint_angles_deg  // resize(index) function pointer
  },
  {
    "speeds_rpm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, speeds_rpm),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__speeds_rpm,  // size() function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__speeds_rpm,  // get_const(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__speeds_rpm,  // get(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__speeds_rpm,  // fetch(index, &value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__speeds_rpm,  // assign(index, value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__speeds_rpm  // resize(index) function pointer
  },
  {
    "currents_ma",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, currents_ma),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__currents_ma,  // size() function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__currents_ma,  // get_const(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__currents_ma,  // get(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__currents_ma,  // fetch(index, &value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__currents_ma,  // assign(index, value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__currents_ma  // resize(index) function pointer
  },
  {
    "voltage",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, voltage),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "stall",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, stall),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__stall,  // size() function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__stall,  // get_const(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__stall,  // get(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__stall,  // fetch(index, &value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__stall,  // assign(index, value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__stall  // resize(index) function pointer
  },
  {
    "hall_fault",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, hall_fault),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__hall_fault,  // size() function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__hall_fault,  // get_const(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__hall_fault,  // get(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__hall_fault,  // fetch(index, &value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__hall_fault,  // assign(index, value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__hall_fault  // resize(index) function pointer
  },
  {
    "phase_fault",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, phase_fault),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__phase_fault,  // size() function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__phase_fault,  // get_const(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__phase_fault,  // get(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__phase_fault,  // fetch(index, &value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__phase_fault,  // assign(index, value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__phase_fault  // resize(index) function pointer
  },
  {
    "current_sample_fault",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, current_sample_fault),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__current_sample_fault,  // size() function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__current_sample_fault,  // get_const(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__current_sample_fault,  // get(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__current_sample_fault,  // fetch(index, &value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__current_sample_fault,  // assign(index, value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__current_sample_fault  // resize(index) function pointer
  },
  {
    "position_limit",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, position_limit),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__position_limit,  // size() function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__position_limit,  // get_const(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__position_limit,  // get(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__position_limit,  // fetch(index, &value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__position_limit,  // assign(index, value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__position_limit  // resize(index) function pointer
  },
  {
    "joint_angle_limit",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandSideState, joint_angle_limit),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__size_function__HandSideState__joint_angle_limit,  // size() function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_const_function__HandSideState__joint_angle_limit,  // get_const(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__get_function__HandSideState__joint_angle_limit,  // get(index) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__fetch_function__HandSideState__joint_angle_limit,  // fetch(index, &value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__assign_function__HandSideState__joint_angle_limit,  // assign(index, value) function pointer
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__resize_function__HandSideState__joint_angle_limit  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_message_members = {
  "guohua_msgs__msg",  // message namespace
  "HandSideState",  // message name
  15,  // number of fields
  sizeof(guohua_msgs__msg__HandSideState),
  guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_message_member_array,  // message members
  guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_init_function,  // function to initialize message memory (memory has to be allocated)
  guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_message_type_support_handle = {
  0,
  &guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, msg, HandSideState)() {
  guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_message_type_support_handle.typesupport_identifier) {
    guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &guohua_msgs__msg__HandSideState__rosidl_typesupport_introspection_c__HandSideState_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
