// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from guohua_msgs:srv/HandPrepare.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "guohua_msgs/srv/detail/hand_prepare__rosidl_typesupport_introspection_c.h"
#include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "guohua_msgs/srv/detail/hand_prepare__functions.h"
#include "guohua_msgs/srv/detail/hand_prepare__struct.h"


// Include directives for member types
// Member `side`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  guohua_msgs__srv__HandPrepare_Request__init(message_memory);
}

void guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_fini_function(void * message_memory)
{
  guohua_msgs__srv__HandPrepare_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_message_member_array[2] = {
  {
    "side",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__HandPrepare_Request, side),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "position_mode",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__HandPrepare_Request, position_mode),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_message_members = {
  "guohua_msgs__srv",  // message namespace
  "HandPrepare_Request",  // message name
  2,  // number of fields
  sizeof(guohua_msgs__srv__HandPrepare_Request),
  guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_message_member_array,  // message members
  guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_message_type_support_handle = {
  0,
  &guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, HandPrepare_Request)() {
  if (!guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_message_type_support_handle.typesupport_identifier) {
    guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &guohua_msgs__srv__HandPrepare_Request__rosidl_typesupport_introspection_c__HandPrepare_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "guohua_msgs/srv/detail/hand_prepare__rosidl_typesupport_introspection_c.h"
// already included above
// #include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "guohua_msgs/srv/detail/hand_prepare__functions.h"
// already included above
// #include "guohua_msgs/srv/detail/hand_prepare__struct.h"


// Include directives for member types
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  guohua_msgs__srv__HandPrepare_Response__init(message_memory);
}

void guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_fini_function(void * message_memory)
{
  guohua_msgs__srv__HandPrepare_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_message_member_array[4] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__HandPrepare_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "speed_readback_confirmed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__HandPrepare_Response, speed_readback_confirmed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "position_mode_confirmed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs__srv__HandPrepare_Response, position_mode_confirmed),  // bytes offset in struct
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
    offsetof(guohua_msgs__srv__HandPrepare_Response, message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_message_members = {
  "guohua_msgs__srv",  // message namespace
  "HandPrepare_Response",  // message name
  4,  // number of fields
  sizeof(guohua_msgs__srv__HandPrepare_Response),
  guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_message_member_array,  // message members
  guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_message_type_support_handle = {
  0,
  &guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, HandPrepare_Response)() {
  if (!guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_message_type_support_handle.typesupport_identifier) {
    guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &guohua_msgs__srv__HandPrepare_Response__rosidl_typesupport_introspection_c__HandPrepare_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "guohua_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "guohua_msgs/srv/detail/hand_prepare__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers guohua_msgs__srv__detail__hand_prepare__rosidl_typesupport_introspection_c__HandPrepare_service_members = {
  "guohua_msgs__srv",  // service namespace
  "HandPrepare",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // guohua_msgs__srv__detail__hand_prepare__rosidl_typesupport_introspection_c__HandPrepare_Request_message_type_support_handle,
  NULL  // response message
  // guohua_msgs__srv__detail__hand_prepare__rosidl_typesupport_introspection_c__HandPrepare_Response_message_type_support_handle
};

static rosidl_service_type_support_t guohua_msgs__srv__detail__hand_prepare__rosidl_typesupport_introspection_c__HandPrepare_service_type_support_handle = {
  0,
  &guohua_msgs__srv__detail__hand_prepare__rosidl_typesupport_introspection_c__HandPrepare_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, HandPrepare_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, HandPrepare_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guohua_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, HandPrepare)() {
  if (!guohua_msgs__srv__detail__hand_prepare__rosidl_typesupport_introspection_c__HandPrepare_service_type_support_handle.typesupport_identifier) {
    guohua_msgs__srv__detail__hand_prepare__rosidl_typesupport_introspection_c__HandPrepare_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)guohua_msgs__srv__detail__hand_prepare__rosidl_typesupport_introspection_c__HandPrepare_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, HandPrepare_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, HandPrepare_Response)()->data;
  }

  return &guohua_msgs__srv__detail__hand_prepare__rosidl_typesupport_introspection_c__HandPrepare_service_type_support_handle;
}
