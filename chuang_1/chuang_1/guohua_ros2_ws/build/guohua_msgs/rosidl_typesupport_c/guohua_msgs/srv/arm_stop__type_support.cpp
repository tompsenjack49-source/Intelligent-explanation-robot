// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from guohua_msgs:srv/ArmStop.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "guohua_msgs/srv/detail/arm_stop__struct.h"
#include "guohua_msgs/srv/detail/arm_stop__type_support.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace guohua_msgs
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _ArmStop_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ArmStop_Request_type_support_ids_t;

static const _ArmStop_Request_type_support_ids_t _ArmStop_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ArmStop_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ArmStop_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ArmStop_Request_type_support_symbol_names_t _ArmStop_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, guohua_msgs, srv, ArmStop_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ArmStop_Request)),
  }
};

typedef struct _ArmStop_Request_type_support_data_t
{
  void * data[2];
} _ArmStop_Request_type_support_data_t;

static _ArmStop_Request_type_support_data_t _ArmStop_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ArmStop_Request_message_typesupport_map = {
  2,
  "guohua_msgs",
  &_ArmStop_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ArmStop_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ArmStop_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ArmStop_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ArmStop_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace guohua_msgs

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, guohua_msgs, srv, ArmStop_Request)() {
  return &::guohua_msgs::srv::rosidl_typesupport_c::ArmStop_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "guohua_msgs/srv/detail/arm_stop__struct.h"
// already included above
// #include "guohua_msgs/srv/detail/arm_stop__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace guohua_msgs
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _ArmStop_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ArmStop_Response_type_support_ids_t;

static const _ArmStop_Response_type_support_ids_t _ArmStop_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ArmStop_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ArmStop_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ArmStop_Response_type_support_symbol_names_t _ArmStop_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, guohua_msgs, srv, ArmStop_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ArmStop_Response)),
  }
};

typedef struct _ArmStop_Response_type_support_data_t
{
  void * data[2];
} _ArmStop_Response_type_support_data_t;

static _ArmStop_Response_type_support_data_t _ArmStop_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ArmStop_Response_message_typesupport_map = {
  2,
  "guohua_msgs",
  &_ArmStop_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ArmStop_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ArmStop_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ArmStop_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ArmStop_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace guohua_msgs

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, guohua_msgs, srv, ArmStop_Response)() {
  return &::guohua_msgs::srv::rosidl_typesupport_c::ArmStop_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "guohua_msgs/srv/detail/arm_stop__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace guohua_msgs
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _ArmStop_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ArmStop_type_support_ids_t;

static const _ArmStop_type_support_ids_t _ArmStop_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ArmStop_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ArmStop_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ArmStop_type_support_symbol_names_t _ArmStop_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, guohua_msgs, srv, ArmStop)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guohua_msgs, srv, ArmStop)),
  }
};

typedef struct _ArmStop_type_support_data_t
{
  void * data[2];
} _ArmStop_type_support_data_t;

static _ArmStop_type_support_data_t _ArmStop_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ArmStop_service_typesupport_map = {
  2,
  "guohua_msgs",
  &_ArmStop_service_typesupport_ids.typesupport_identifier[0],
  &_ArmStop_service_typesupport_symbol_names.symbol_name[0],
  &_ArmStop_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ArmStop_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ArmStop_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace guohua_msgs

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, guohua_msgs, srv, ArmStop)() {
  return &::guohua_msgs::srv::rosidl_typesupport_c::ArmStop_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif
