// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from guohua_msgs:msg/HandState.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "guohua_msgs/msg/detail/hand_state__rosidl_typesupport_introspection_c.h"
#include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "guohua_msgs/msg/detail/hand_state__functions.h"
#include "guohua_msgs/msg/detail/hand_state__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `hands`
#include "guohua_msgs/msg/hand_side_state.h"
// Member `hands`
#include "guohua_msgs/msg/detail/hand_side_state__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  guohua_msgs__msg__HandState__init(message_memory);
}

void guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_fini_function(void * message_memory)
{
  guohua_msgs__msg__HandState__fini(message_memory);
}

size_t guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__size_function__HandState__hands(
  const void * untyped_member)
{
  const guohua_msgs__msg__HandSideState__Sequence * member =
    (const guohua_msgs__msg__HandSideState__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__get_const_function__HandState__hands(
  const void * untyped_member, size_t index)
{
  const guohua_msgs__msg__HandSideState__Sequence * member =
    (const guohua_msgs__msg__HandSideState__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__get_function__HandState__hands(
  void * untyped_member, size_t index)
{
  guohua_msgs__msg__HandSideState__Sequence * member =
    (guohua_msgs__msg__HandSideState__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__fetch_function__HandState__hands(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const guohua_msgs__msg__HandSideState * item =
    ((const guohua_msgs__msg__HandSideState *)
    guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__get_const_function__HandState__hands(untyped_member, index));
  guohua_msgs__msg__HandSideState * value =
    (guohua_msgs__msg__HandSideState *)(untyped_value);
  *value = *item;
}

void guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__assign_function__HandState__hands(
  void * untyped_member, size_t index, const void * untyped_value)
{
  guohua_msgs__msg__HandSideState * item =
    ((guohua_msgs__msg__HandSideState *)
    guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__get_function__HandState__hands(untyped_member, index));
  const guohua_msgs__msg__HandSideState * value =
    (const guohua_msgs__msg__HandSideState *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__resize_function__HandState__hands(
  void * untyped_member, size_t size)
{
  guohua_msgs__msg__HandSideState__Sequence * member =
    (guohua_msgs__msg__HandSideState__Sequence *)(untyped_member);
  guohua_msgs__msg__HandSideState__Sequence__fini(member);
  return guohua_msgs__msg__HandSideState__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_message_member_array[2] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandState, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "hands",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__msg__HandState, hands),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__size_function__HandState__hands,  // size() function pointer
    guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__get_const_function__HandState__hands,  // get_const(index) function pointer
    guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__get_function__HandState__hands,  // get(index) function pointer
    guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__fetch_function__HandState__hands,  // fetch(index, &value) function pointer
    guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__assign_function__HandState__hands,  // assign(index, value) function pointer
    guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__resize_function__HandState__hands  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_message_members = {
  "guohua_msgs__msg",  // message namespace
  "HandState",  // message name
  2,  // number of fields
  sizeof(guohua_msgs__msg__HandState),
  guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_message_member_array,  // message members
  guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_init_function,  // function to initialize message memory (memory has to be allocated)
  guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_message_type_support_handle = {
  0,
  &guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, msg, HandState)() {
  guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, msg, HandSideState)();
  if (!guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_message_type_support_handle.typesupport_identifier) {
    guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &guohua_msgs__msg__HandState__rosidl_typesupport_introspection_c__HandState_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
