// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from guohua_msgs:srv/HandConfigure.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "guohua_msgs/srv/detail/hand_configure__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace guohua_msgs
{

namespace srv
{

namespace rosidl_typesupport_introspection_cpp
{

void HandConfigure_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) guohua_msgs::srv::HandConfigure_Request(_init);
}

void HandConfigure_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<guohua_msgs::srv::HandConfigure_Request *>(message_memory);
  typed_message->~HandConfigure_Request();
}

size_t size_function__HandConfigure_Request__current_limits(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandConfigure_Request__current_limits(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandConfigure_Request__current_limits(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandConfigure_Request__current_limits(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint8_t *>(
    get_const_function__HandConfigure_Request__current_limits(untyped_member, index));
  auto & value = *reinterpret_cast<uint8_t *>(untyped_value);
  value = item;
}

void assign_function__HandConfigure_Request__current_limits(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint8_t *>(
    get_function__HandConfigure_Request__current_limits(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint8_t *>(untyped_value);
  item = value;
}

void resize_function__HandConfigure_Request__current_limits(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HandConfigure_Request__speed_limits(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandConfigure_Request__speed_limits(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandConfigure_Request__speed_limits(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandConfigure_Request__speed_limits(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint8_t *>(
    get_const_function__HandConfigure_Request__speed_limits(untyped_member, index));
  auto & value = *reinterpret_cast<uint8_t *>(untyped_value);
  value = item;
}

void assign_function__HandConfigure_Request__speed_limits(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint8_t *>(
    get_function__HandConfigure_Request__speed_limits(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint8_t *>(untyped_value);
  item = value;
}

void resize_function__HandConfigure_Request__speed_limits(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember HandConfigure_Request_message_member_array[3] = {
  {
    "side",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::srv::HandConfigure_Request, side),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "current_limits",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::srv::HandConfigure_Request, current_limits),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandConfigure_Request__current_limits,  // size() function pointer
    get_const_function__HandConfigure_Request__current_limits,  // get_const(index) function pointer
    get_function__HandConfigure_Request__current_limits,  // get(index) function pointer
    fetch_function__HandConfigure_Request__current_limits,  // fetch(index, &value) function pointer
    assign_function__HandConfigure_Request__current_limits,  // assign(index, value) function pointer
    resize_function__HandConfigure_Request__current_limits  // resize(index) function pointer
  },
  {
    "speed_limits",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::srv::HandConfigure_Request, speed_limits),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandConfigure_Request__speed_limits,  // size() function pointer
    get_const_function__HandConfigure_Request__speed_limits,  // get_const(index) function pointer
    get_function__HandConfigure_Request__speed_limits,  // get(index) function pointer
    fetch_function__HandConfigure_Request__speed_limits,  // fetch(index, &value) function pointer
    assign_function__HandConfigure_Request__speed_limits,  // assign(index, value) function pointer
    resize_function__HandConfigure_Request__speed_limits  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers HandConfigure_Request_message_members = {
  "guohua_msgs::srv",  // message namespace
  "HandConfigure_Request",  // message name
  3,  // number of fields
  sizeof(guohua_msgs::srv::HandConfigure_Request),
  HandConfigure_Request_message_member_array,  // message members
  HandConfigure_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  HandConfigure_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t HandConfigure_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &HandConfigure_Request_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace srv

}  // namespace guohua_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<guohua_msgs::srv::HandConfigure_Request>()
{
  return &::guohua_msgs::srv::rosidl_typesupport_introspection_cpp::HandConfigure_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, guohua_msgs, srv, HandConfigure_Request)() {
  return &::guohua_msgs::srv::rosidl_typesupport_introspection_cpp::HandConfigure_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "guohua_msgs/srv/detail/hand_configure__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace guohua_msgs
{

namespace srv
{

namespace rosidl_typesupport_introspection_cpp
{

void HandConfigure_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) guohua_msgs::srv::HandConfigure_Response(_init);
}

void HandConfigure_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<guohua_msgs::srv::HandConfigure_Response *>(message_memory);
  typed_message->~HandConfigure_Response();
}

size_t size_function__HandConfigure_Response__current_limits(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandConfigure_Response__current_limits(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandConfigure_Response__current_limits(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandConfigure_Response__current_limits(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint8_t *>(
    get_const_function__HandConfigure_Response__current_limits(untyped_member, index));
  auto & value = *reinterpret_cast<uint8_t *>(untyped_value);
  value = item;
}

void assign_function__HandConfigure_Response__current_limits(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint8_t *>(
    get_function__HandConfigure_Response__current_limits(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint8_t *>(untyped_value);
  item = value;
}

void resize_function__HandConfigure_Response__current_limits(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HandConfigure_Response__speed_limits(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandConfigure_Response__speed_limits(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandConfigure_Response__speed_limits(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandConfigure_Response__speed_limits(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint8_t *>(
    get_const_function__HandConfigure_Response__speed_limits(untyped_member, index));
  auto & value = *reinterpret_cast<uint8_t *>(untyped_value);
  value = item;
}

void assign_function__HandConfigure_Response__speed_limits(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint8_t *>(
    get_function__HandConfigure_Response__speed_limits(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint8_t *>(untyped_value);
  item = value;
}

void resize_function__HandConfigure_Response__speed_limits(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember HandConfigure_Response_message_member_array[4] = {
  {
    "success",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::srv::HandConfigure_Response, success),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "message",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::srv::HandConfigure_Response, message),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "current_limits",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::srv::HandConfigure_Response, current_limits),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandConfigure_Response__current_limits,  // size() function pointer
    get_const_function__HandConfigure_Response__current_limits,  // get_const(index) function pointer
    get_function__HandConfigure_Response__current_limits,  // get(index) function pointer
    fetch_function__HandConfigure_Response__current_limits,  // fetch(index, &value) function pointer
    assign_function__HandConfigure_Response__current_limits,  // assign(index, value) function pointer
    resize_function__HandConfigure_Response__current_limits  // resize(index) function pointer
  },
  {
    "speed_limits",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::srv::HandConfigure_Response, speed_limits),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandConfigure_Response__speed_limits,  // size() function pointer
    get_const_function__HandConfigure_Response__speed_limits,  // get_const(index) function pointer
    get_function__HandConfigure_Response__speed_limits,  // get(index) function pointer
    fetch_function__HandConfigure_Response__speed_limits,  // fetch(index, &value) function pointer
    assign_function__HandConfigure_Response__speed_limits,  // assign(index, value) function pointer
    resize_function__HandConfigure_Response__speed_limits  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers HandConfigure_Response_message_members = {
  "guohua_msgs::srv",  // message namespace
  "HandConfigure_Response",  // message name
  4,  // number of fields
  sizeof(guohua_msgs::srv::HandConfigure_Response),
  HandConfigure_Response_message_member_array,  // message members
  HandConfigure_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  HandConfigure_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t HandConfigure_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &HandConfigure_Response_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace srv

}  // namespace guohua_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<guohua_msgs::srv::HandConfigure_Response>()
{
  return &::guohua_msgs::srv::rosidl_typesupport_introspection_cpp::HandConfigure_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, guohua_msgs, srv, HandConfigure_Response)() {
  return &::guohua_msgs::srv::rosidl_typesupport_introspection_cpp::HandConfigure_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"
// already included above
// #include "guohua_msgs/srv/detail/hand_configure__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace guohua_msgs
{

namespace srv
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers HandConfigure_service_members = {
  "guohua_msgs::srv",  // service namespace
  "HandConfigure",  // service name
  // these two fields are initialized below on the first access
  // see get_service_type_support_handle<guohua_msgs::srv::HandConfigure>()
  nullptr,  // request message
  nullptr  // response message
};

static const rosidl_service_type_support_t HandConfigure_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &HandConfigure_service_members,
  get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace srv

}  // namespace guohua_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<guohua_msgs::srv::HandConfigure>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::guohua_msgs::srv::rosidl_typesupport_introspection_cpp::HandConfigure_service_type_support_handle;
  // get a non-const and properly typed version of the data void *
  auto service_members = const_cast<::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
    static_cast<const ::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
      service_type_support->data));
  // make sure that both the request_members_ and the response_members_ are initialized
  // if they are not, initialize them
  if (
    service_members->request_members_ == nullptr ||
    service_members->response_members_ == nullptr)
  {
    // initialize the request_members_ with the static function from the external library
    service_members->request_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::guohua_msgs::srv::HandConfigure_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::guohua_msgs::srv::HandConfigure_Response
      >()->data
      );
  }
  // finally return the properly initialized service_type_support handle
  return service_type_support;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, guohua_msgs, srv, HandConfigure)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<guohua_msgs::srv::HandConfigure>();
}

#ifdef __cplusplus
}
#endif
