// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from guohua_msgs:srv/ArmReady.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "guohua_msgs/srv/detail/arm_ready__rosidl_typesupport_introspection_c.h"
#include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "guohua_msgs/srv/detail/arm_ready__functions.h"
#include "guohua_msgs/srv/detail/arm_ready__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  guohua_msgs__srv__ArmReady_Request__init(message_memory);
}

void guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_fini_function(void * message_memory)
{
  guohua_msgs__srv__ArmReady_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_message_member_array[1] = {
  {
    "structure_needs_at_least_one_member",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__ArmReady_Request, structure_needs_at_least_one_member),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_message_members = {
  "guohua_msgs__srv",  // message namespace
  "ArmReady_Request",  // message name
  1,  // number of fields
  sizeof(guohua_msgs__srv__ArmReady_Request),
  guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_message_member_array,  // message members
  guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_message_type_support_handle = {
  0,
  &guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ArmReady_Request)() {
  if (!guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_message_type_support_handle.typesupport_identifier) {
    guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &guohua_msgs__srv__ArmReady_Request__rosidl_typesupport_introspection_c__ArmReady_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "guohua_msgs/srv/detail/arm_ready__rosidl_typesupport_introspection_c.h"
// already included above
// #include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "guohua_msgs/srv/detail/arm_ready__functions.h"
// already included above
// #include "guohua_msgs/srv/detail/arm_ready__struct.h"


// Include directives for member types
// Member `message`
// Member `steps`
// Member `alarms`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  guohua_msgs__srv__ArmReady_Response__init(message_memory);
}

void guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_fini_function(void * message_memory)
{
  guohua_msgs__srv__ArmReady_Response__fini(message_memory);
}

size_t guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__size_function__ArmReady_Response__steps(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_const_function__ArmReady_Response__steps(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_function__ArmReady_Response__steps(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__fetch_function__ArmReady_Response__steps(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_const_function__ArmReady_Response__steps(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__assign_function__ArmReady_Response__steps(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_function__ArmReady_Response__steps(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__resize_function__ArmReady_Response__steps(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

size_t guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__size_function__ArmReady_Response__alarms(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_const_function__ArmReady_Response__alarms(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_function__ArmReady_Response__alarms(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__fetch_function__ArmReady_Response__alarms(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_const_function__ArmReady_Response__alarms(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__assign_function__ArmReady_Response__alarms(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_function__ArmReady_Response__alarms(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__resize_function__ArmReady_Response__alarms(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_message_member_array[5] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__ArmReady_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "trajectory_sent",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__ArmReady_Response, trajectory_sent),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__ArmReady_Response, message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "steps",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__ArmReady_Response, steps),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__size_function__ArmReady_Response__steps,  // size() function pointer
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_const_function__ArmReady_Response__steps,  // get_const(index) function pointer
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_function__ArmReady_Response__steps,  // get(index) function pointer
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__fetch_function__ArmReady_Response__steps,  // fetch(index, &value) function pointer
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__assign_function__ArmReady_Response__steps,  // assign(index, value) function pointer
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__resize_function__ArmReady_Response__steps  // resize(index) function pointer
  },
  {
    "alarms",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__ArmReady_Response, alarms),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__size_function__ArmReady_Response__alarms,  // size() function pointer
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_const_function__ArmReady_Response__alarms,  // get_const(index) function pointer
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__get_function__ArmReady_Response__alarms,  // get(index) function pointer
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__fetch_function__ArmReady_Response__alarms,  // fetch(index, &value) function pointer
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__assign_function__ArmReady_Response__alarms,  // assign(index, value) function pointer
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__resize_function__ArmReady_Response__alarms  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_message_members = {
  "guohua_msgs__srv",  // message namespace
  "ArmReady_Response",  // message name
  5,  // number of fields
  sizeof(guohua_msgs__srv__ArmReady_Response),
  guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_message_member_array,  // message members
  guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_message_type_support_handle = {
  0,
  &guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ArmReady_Response)() {
  if (!guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_message_type_support_handle.typesupport_identifier) {
    guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &guohua_msgs__srv__ArmReady_Response__rosidl_typesupport_introspection_c__ArmReady_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "guohua_msgs/srv/detail/arm_ready__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers guohua_msgs__srv__detail__arm_ready__rosidl_typesupport_introspection_c__ArmReady_service_members = {
  "guohua_msgs__srv",  // service namespace
  "ArmReady",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // guohua_msgs__srv__detail__arm_ready__rosidl_typesupport_introspection_c__ArmReady_Request_message_type_support_handle,
  NULL  // response message
  // guohua_msgs__srv__detail__arm_ready__rosidl_typesupport_introspection_c__ArmReady_Response_message_type_support_handle
};

static rosidl_service_type_support_t guohua_msgs__srv__detail__arm_ready__rosidl_typesupport_introspection_c__ArmReady_service_type_support_handle = {
  0,
  &guohua_msgs__srv__detail__arm_ready__rosidl_typesupport_introspection_c__ArmReady_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ArmReady_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ArmReady_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ArmReady)() {
  if (!guohua_msgs__srv__detail__arm_ready__rosidl_typesupport_introspection_c__ArmReady_service_type_support_handle.typesupport_identifier) {
    guohua_msgs__srv__detail__arm_ready__rosidl_typesupport_introspection_c__ArmReady_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)guohua_msgs__srv__detail__arm_ready__rosidl_typesupport_introspection_c__ArmReady_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ArmReady_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ArmReady_Response)()->data;
  }

  return &guohua_msgs__srv__detail__arm_ready__rosidl_typesupport_introspection_c__ArmReady_service_type_support_handle;
}
