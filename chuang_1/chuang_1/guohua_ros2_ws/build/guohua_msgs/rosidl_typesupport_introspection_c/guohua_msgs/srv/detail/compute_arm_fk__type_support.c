// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from guohua_msgs:srv/ComputeArmFK.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "guohua_msgs/srv/detail/compute_arm_fk__rosidl_typesupport_introspection_c.h"
#include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "guohua_msgs/srv/detail/compute_arm_fk__functions.h"
#include "guohua_msgs/srv/detail/compute_arm_fk__struct.h"


// Include directives for member types
// Member `arm`
// Member `joint_source`
#include "rosidl_runtime_c/string_functions.h"
// Member `joint_positions_rad`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  guohua_msgs__srv__ComputeArmFK_Request__init(message_memory);
}

void guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_fini_function(void * message_memory)
{
  guohua_msgs__srv__ComputeArmFK_Request__fini(message_memory);
}

size_t guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__size_function__ComputeArmFK_Request__joint_positions_rad(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__get_const_function__ComputeArmFK_Request__joint_positions_rad(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__get_function__ComputeArmFK_Request__joint_positions_rad(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__fetch_function__ComputeArmFK_Request__joint_positions_rad(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__get_const_function__ComputeArmFK_Request__joint_positions_rad(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__assign_function__ComputeArmFK_Request__joint_positions_rad(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__get_function__ComputeArmFK_Request__joint_positions_rad(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__resize_function__ComputeArmFK_Request__joint_positions_rad(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_message_member_array[3] = {
  {
    "arm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__ComputeArmFK_Request, arm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "joint_positions_rad",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__ComputeArmFK_Request, joint_positions_rad),  // bytes offset in struct
    NULL,  // default value
    guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__size_function__ComputeArmFK_Request__joint_positions_rad,  // size() function pointer
    guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__get_const_function__ComputeArmFK_Request__joint_positions_rad,  // get_const(index) function pointer
    guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__get_function__ComputeArmFK_Request__joint_positions_rad,  // get(index) function pointer
    guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__fetch_function__ComputeArmFK_Request__joint_positions_rad,  // fetch(index, &value) function pointer
    guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__assign_function__ComputeArmFK_Request__joint_positions_rad,  // assign(index, value) function pointer
    guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__resize_function__ComputeArmFK_Request__joint_positions_rad  // resize(index) function pointer
  },
  {
    "joint_source",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__ComputeArmFK_Request, joint_source),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_message_members = {
  "guohua_msgs__srv",  // message namespace
  "ComputeArmFK_Request",  // message name
  3,  // number of fields
  sizeof(guohua_msgs__srv__ComputeArmFK_Request),
  guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_message_member_array,  // message members
  guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_message_type_support_handle = {
  0,
  &guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ComputeArmFK_Request)() {
  if (!guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_message_type_support_handle.typesupport_identifier) {
    guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &guohua_msgs__srv__ComputeArmFK_Request__rosidl_typesupport_introspection_c__ComputeArmFK_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "guohua_msgs/srv/detail/compute_arm_fk__rosidl_typesupport_introspection_c.h"
// already included above
// #include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "guohua_msgs/srv/detail/compute_arm_fk__functions.h"
// already included above
// #include "guohua_msgs/srv/detail/compute_arm_fk__struct.h"


// Include directives for member types
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"
// Member `pose`
#include "geometry_msgs/msg/pose_stamped.h"
// Member `pose`
#include "geometry_msgs/msg/detail/pose_stamped__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  guohua_msgs__srv__ComputeArmFK_Response__init(message_memory);
}

void guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_fini_function(void * message_memory)
{
  guohua_msgs__srv__ComputeArmFK_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_message_member_array[3] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__ComputeArmFK_Response, success),  // bytes offset in struct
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
    offsetof(guohua_msgs__srv__ComputeArmFK_Response, message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pose",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__ComputeArmFK_Response, pose),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_message_members = {
  "guohua_msgs__srv",  // message namespace
  "ComputeArmFK_Response",  // message name
  3,  // number of fields
  sizeof(guohua_msgs__srv__ComputeArmFK_Response),
  guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_message_member_array,  // message members
  guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_message_type_support_handle = {
  0,
  &guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ComputeArmFK_Response)() {
  guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, PoseStamped)();
  if (!guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_message_type_support_handle.typesupport_identifier) {
    guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &guohua_msgs__srv__ComputeArmFK_Response__rosidl_typesupport_introspection_c__ComputeArmFK_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "guohua_msgs/srv/detail/compute_arm_fk__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers guohua_msgs__srv__detail__compute_arm_fk__rosidl_typesupport_introspection_c__ComputeArmFK_service_members = {
  "guohua_msgs__srv",  // service namespace
  "ComputeArmFK",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // guohua_msgs__srv__detail__compute_arm_fk__rosidl_typesupport_introspection_c__ComputeArmFK_Request_message_type_support_handle,
  NULL  // response message
  // guohua_msgs__srv__detail__compute_arm_fk__rosidl_typesupport_introspection_c__ComputeArmFK_Response_message_type_support_handle
};

static rosidl_service_type_support_t guohua_msgs__srv__detail__compute_arm_fk__rosidl_typesupport_introspection_c__ComputeArmFK_service_type_support_handle = {
  0,
  &guohua_msgs__srv__detail__compute_arm_fk__rosidl_typesupport_introspection_c__ComputeArmFK_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ComputeArmFK_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ComputeArmFK_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ComputeArmFK)() {
  if (!guohua_msgs__srv__detail__compute_arm_fk__rosidl_typesupport_introspection_c__ComputeArmFK_service_type_support_handle.typesupport_identifier) {
    guohua_msgs__srv__detail__compute_arm_fk__rosidl_typesupport_introspection_c__ComputeArmFK_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)guohua_msgs__srv__detail__compute_arm_fk__rosidl_typesupport_introspection_c__ComputeArmFK_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ComputeArmFK_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ComputeArmFK_Response)()->data;
  }

  return &guohua_msgs__srv__detail__compute_arm_fk__rosidl_typesupport_introspection_c__ComputeArmFK_service_type_support_handle;
}
