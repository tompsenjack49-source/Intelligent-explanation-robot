// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from guohua_msgs:msg/ArmTargetPoses.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "guohua_msgs/msg/detail/arm_target_poses__rosidl_typesupport_introspection_c.h"
#include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "guohua_msgs/msg/detail/arm_target_poses__functions.h"
#include "guohua_msgs/msg/detail/arm_target_poses__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `times`
// Member `values`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `joint_names`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  guohua_msgs__msg__ArmTargetPoses__init(message_memory);
}

void guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_fini_function(void * message_memory)
{
  guohua_msgs__msg__ArmTargetPoses__fini(message_memory);
}

size_t guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__size_function__ArmTargetPoses__times(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_const_function__ArmTargetPoses__times(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_function__ArmTargetPoses__times(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__fetch_function__ArmTargetPoses__times(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_const_function__ArmTargetPoses__times(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__assign_function__ArmTargetPoses__times(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_function__ArmTargetPoses__times(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__resize_function__ArmTargetPoses__times(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__size_function__ArmTargetPoses__values(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_const_function__ArmTargetPoses__values(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_function__ArmTargetPoses__values(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__fetch_function__ArmTargetPoses__values(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_const_function__ArmTargetPoses__values(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__assign_function__ArmTargetPoses__values(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_function__ArmTargetPoses__values(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__resize_function__ArmTargetPoses__values(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__size_function__ArmTargetPoses__joint_names(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_const_function__ArmTargetPoses__joint_names(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_function__ArmTargetPoses__joint_names(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__fetch_function__ArmTargetPoses__joint_names(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_const_function__ArmTargetPoses__joint_names(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__assign_function__ArmTargetPoses__joint_names(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_function__ArmTargetPoses__joint_names(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__resize_function__ArmTargetPoses__joint_names(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_message_member_array[5] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__ArmTargetPoses, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "times",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__ArmTargetPoses, times),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__size_function__ArmTargetPoses__times,  // size() function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_const_function__ArmTargetPoses__times,  // get_const(index) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_function__ArmTargetPoses__times,  // get(index) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__fetch_function__ArmTargetPoses__times,  // fetch(index, &value) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__assign_function__ArmTargetPoses__times,  // assign(index, value) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__resize_function__ArmTargetPoses__times  // resize(index) function pointer
  },
  {
    "values",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__ArmTargetPoses, values),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__size_function__ArmTargetPoses__values,  // size() function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_const_function__ArmTargetPoses__values,  // get_const(index) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_function__ArmTargetPoses__values,  // get(index) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__fetch_function__ArmTargetPoses__values,  // fetch(index, &value) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__assign_function__ArmTargetPoses__values,  // assign(index, value) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__resize_function__ArmTargetPoses__values  // resize(index) function pointer
  },
  {
    "joint_names",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__ArmTargetPoses, joint_names),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__size_function__ArmTargetPoses__joint_names,  // size() function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_const_function__ArmTargetPoses__joint_names,  // get_const(index) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__get_function__ArmTargetPoses__joint_names,  // get(index) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__fetch_function__ArmTargetPoses__joint_names,  // fetch(index, &value) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__assign_function__ArmTargetPoses__joint_names,  // assign(index, value) function pointer
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__resize_function__ArmTargetPoses__joint_names  // resize(index) function pointer
  },
  {
    "tolerance_deg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__ArmTargetPoses, tolerance_deg),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_message_members = {
  "guohua_msgs__msg",  // message namespace
  "ArmTargetPoses",  // message name
  5,  // number of fields
  sizeof(guohua_msgs__msg__ArmTargetPoses),
  guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_message_member_array,  // message members
  guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_init_function,  // function to initialize message memory (memory has to be allocated)
  guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_message_type_support_handle = {
  0,
  &guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, msg, ArmTargetPoses)() {
  guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_message_type_support_handle.typesupport_identifier) {
    guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &guohua_msgs__msg__ArmTargetPoses__rosidl_typesupport_introspection_c__ArmTargetPoses_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
