// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from guohua_msgs:srv/ComputeArmFK.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "guohua_msgs/srv/detail/compute_arm_fk__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace guohua_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ComputeArmFK_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ComputeArmFK_Request_type_support_ids_t;

static const _ComputeArmFK_Request_type_support_ids_t _ComputeArmFK_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ComputeArmFK_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ComputeArmFK_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ComputeArmFK_Request_type_support_symbol_names_t _ComputeArmFK_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, guohua_msgs, srv, ComputeArmFK_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, guohua_msgs, srv, ComputeArmFK_Request)),
  }
};

typedef struct _ComputeArmFK_Request_type_support_data_t
{
  void * data[2];
} _ComputeArmFK_Request_type_support_data_t;

static _ComputeArmFK_Request_type_support_data_t _ComputeArmFK_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ComputeArmFK_Request_message_typesupport_map = {
  2,
  "guohua_msgs",
  &_ComputeArmFK_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ComputeArmFK_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ComputeArmFK_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ComputeArmFK_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ComputeArmFK_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace guohua_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<guohua_msgs::srv::ComputeArmFK_Request>()
{
  return &::guohua_msgs::srv::rosidl_typesupport_cpp::ComputeArmFK_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, guohua_msgs, srv, ComputeArmFK_Request)() {
  return get_message_type_support_handle<guohua_msgs::srv::ComputeArmFK_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "guohua_msgs/srv/detail/compute_arm_fk__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace guohua_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ComputeArmFK_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ComputeArmFK_Response_type_support_ids_t;

static const _ComputeArmFK_Response_type_support_ids_t _ComputeArmFK_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ComputeArmFK_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ComputeArmFK_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ComputeArmFK_Response_type_support_symbol_names_t _ComputeArmFK_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, guohua_msgs, srv, ComputeArmFK_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, guohua_msgs, srv, ComputeArmFK_Response)),
  }
};

typedef struct _ComputeArmFK_Response_type_support_data_t
{
  void * data[2];
} _ComputeArmFK_Response_type_support_data_t;

static _ComputeArmFK_Response_type_support_data_t _ComputeArmFK_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ComputeArmFK_Response_message_typesupport_map = {
  2,
  "guohua_msgs",
  &_ComputeArmFK_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ComputeArmFK_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ComputeArmFK_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ComputeArmFK_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ComputeArmFK_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace guohua_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<guohua_msgs::srv::ComputeArmFK_Response>()
{
  return &::guohua_msgs::srv::rosidl_typesupport_cpp::ComputeArmFK_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, guohua_msgs, srv, ComputeArmFK_Response)() {
  return get_message_type_support_handle<guohua_msgs::srv::ComputeArmFK_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "guohua_msgs/srv/detail/compute_arm_fk__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace guohua_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ComputeArmFK_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ComputeArmFK_type_support_ids_t;

static const _ComputeArmFK_type_support_ids_t _ComputeArmFK_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ComputeArmFK_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ComputeArmFK_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ComputeArmFK_type_support_symbol_names_t _ComputeArmFK_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, guohua_msgs, srv, ComputeArmFK)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, guohua_msgs, srv, ComputeArmFK)),
  }
};

typedef struct _ComputeArmFK_type_support_data_t
{
  void * data[2];
} _ComputeArmFK_type_support_data_t;

static _ComputeArmFK_type_support_data_t _ComputeArmFK_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ComputeArmFK_service_typesupport_map = {
  2,
  "guohua_msgs",
  &_ComputeArmFK_service_typesupport_ids.typesupport_identifier[0],
  &_ComputeArmFK_service_typesupport_symbol_names.symbol_name[0],
  &_ComputeArmFK_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ComputeArmFK_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ComputeArmFK_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace guohua_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<guohua_msgs::srv::ComputeArmFK>()
{
  return &::guohua_msgs::srv::rosidl_typesupport_cpp::ComputeArmFK_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, guohua_msgs, srv, ComputeArmFK)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<guohua_msgs::srv::ComputeArmFK>();
}

#ifdef __cplusplus
}
#endif
