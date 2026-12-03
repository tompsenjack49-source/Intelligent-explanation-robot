// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from guohua_msgs:msg/HandSideState.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "guohua_msgs/msg/detail/hand_side_state__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace guohua_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void HandSideState_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) guohua_msgs::msg::HandSideState(_init);
}

void HandSideState_fini_function(void * message_memory)
{
  auto typed_message = static_cast<guohua_msgs::msg::HandSideState *>(message_memory);
  typed_message->~HandSideState();
}

size_t size_function__HandSideState__positions(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandSideState__positions(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandSideState__positions(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandSideState__positions(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int32_t *>(
    get_const_function__HandSideState__positions(untyped_member, index));
  auto & value = *reinterpret_cast<int32_t *>(untyped_value);
  value = item;
}

void assign_function__HandSideState__positions(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int32_t *>(
    get_function__HandSideState__positions(untyped_member, index));
  const auto & value = *reinterpret_cast<const int32_t *>(untyped_value);
  item = value;
}

void resize_function__HandSideState__positions(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HandSideState__joint_angles_deg(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<double> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandSideState__joint_angles_deg(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<double> *>(untyped_member);
  return &member[index];
}

void * get_function__HandSideState__joint_angles_deg(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<double> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandSideState__joint_angles_deg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__HandSideState__joint_angles_deg(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__HandSideState__joint_angles_deg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__HandSideState__joint_angles_deg(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

void resize_function__HandSideState__joint_angles_deg(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<double> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HandSideState__speeds_rpm(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandSideState__speeds_rpm(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandSideState__speeds_rpm(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandSideState__speeds_rpm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int32_t *>(
    get_const_function__HandSideState__speeds_rpm(untyped_member, index));
  auto & value = *reinterpret_cast<int32_t *>(untyped_value);
  value = item;
}

void assign_function__HandSideState__speeds_rpm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int32_t *>(
    get_function__HandSideState__speeds_rpm(untyped_member, index));
  const auto & value = *reinterpret_cast<const int32_t *>(untyped_value);
  item = value;
}

void resize_function__HandSideState__speeds_rpm(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HandSideState__currents_ma(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandSideState__currents_ma(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandSideState__currents_ma(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandSideState__currents_ma(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int32_t *>(
    get_const_function__HandSideState__currents_ma(untyped_member, index));
  auto & value = *reinterpret_cast<int32_t *>(untyped_value);
  value = item;
}

void assign_function__HandSideState__currents_ma(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int32_t *>(
    get_function__HandSideState__currents_ma(untyped_member, index));
  const auto & value = *reinterpret_cast<const int32_t *>(untyped_value);
  item = value;
}

void resize_function__HandSideState__currents_ma(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HandSideState__stall(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandSideState__stall(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandSideState__stall(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandSideState__stall(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int32_t *>(
    get_const_function__HandSideState__stall(untyped_member, index));
  auto & value = *reinterpret_cast<int32_t *>(untyped_value);
  value = item;
}

void assign_function__HandSideState__stall(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int32_t *>(
    get_function__HandSideState__stall(untyped_member, index));
  const auto & value = *reinterpret_cast<const int32_t *>(untyped_value);
  item = value;
}

void resize_function__HandSideState__stall(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HandSideState__hall_fault(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandSideState__hall_fault(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandSideState__hall_fault(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandSideState__hall_fault(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int32_t *>(
    get_const_function__HandSideState__hall_fault(untyped_member, index));
  auto & value = *reinterpret_cast<int32_t *>(untyped_value);
  value = item;
}

void assign_function__HandSideState__hall_fault(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int32_t *>(
    get_function__HandSideState__hall_fault(untyped_member, index));
  const auto & value = *reinterpret_cast<const int32_t *>(untyped_value);
  item = value;
}

void resize_function__HandSideState__hall_fault(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HandSideState__phase_fault(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandSideState__phase_fault(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandSideState__phase_fault(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandSideState__phase_fault(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int32_t *>(
    get_const_function__HandSideState__phase_fault(untyped_member, index));
  auto & value = *reinterpret_cast<int32_t *>(untyped_value);
  value = item;
}

void assign_function__HandSideState__phase_fault(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int32_t *>(
    get_function__HandSideState__phase_fault(untyped_member, index));
  const auto & value = *reinterpret_cast<const int32_t *>(untyped_value);
  item = value;
}

void resize_function__HandSideState__phase_fault(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HandSideState__current_sample_fault(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandSideState__current_sample_fault(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandSideState__current_sample_fault(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandSideState__current_sample_fault(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int32_t *>(
    get_const_function__HandSideState__current_sample_fault(untyped_member, index));
  auto & value = *reinterpret_cast<int32_t *>(untyped_value);
  value = item;
}

void assign_function__HandSideState__current_sample_fault(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int32_t *>(
    get_function__HandSideState__current_sample_fault(untyped_member, index));
  const auto & value = *reinterpret_cast<const int32_t *>(untyped_value);
  item = value;
}

void resize_function__HandSideState__current_sample_fault(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HandSideState__position_limit(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandSideState__position_limit(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void * get_function__HandSideState__position_limit(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandSideState__position_limit(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int32_t *>(
    get_const_function__HandSideState__position_limit(untyped_member, index));
  auto & value = *reinterpret_cast<int32_t *>(untyped_value);
  value = item;
}

void assign_function__HandSideState__position_limit(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int32_t *>(
    get_function__HandSideState__position_limit(untyped_member, index));
  const auto & value = *reinterpret_cast<const int32_t *>(untyped_value);
  item = value;
}

void resize_function__HandSideState__position_limit(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int32_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HandSideState__joint_angle_limit(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<double> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HandSideState__joint_angle_limit(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<double> *>(untyped_member);
  return &member[index];
}

void * get_function__HandSideState__joint_angle_limit(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<double> *>(untyped_member);
  return &member[index];
}

void fetch_function__HandSideState__joint_angle_limit(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__HandSideState__joint_angle_limit(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__HandSideState__joint_angle_limit(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__HandSideState__joint_angle_limit(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

void resize_function__HandSideState__joint_angle_limit(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<double> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember HandSideState_message_member_array[15] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "device",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, device),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "online",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, online),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "last_error",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, last_error),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "positions",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, positions),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandSideState__positions,  // size() function pointer
    get_const_function__HandSideState__positions,  // get_const(index) function pointer
    get_function__HandSideState__positions,  // get(index) function pointer
    fetch_function__HandSideState__positions,  // fetch(index, &value) function pointer
    assign_function__HandSideState__positions,  // assign(index, value) function pointer
    resize_function__HandSideState__positions  // resize(index) function pointer
  },
  {
    "joint_angles_deg",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, joint_angles_deg),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandSideState__joint_angles_deg,  // size() function pointer
    get_const_function__HandSideState__joint_angles_deg,  // get_const(index) function pointer
    get_function__HandSideState__joint_angles_deg,  // get(index) function pointer
    fetch_function__HandSideState__joint_angles_deg,  // fetch(index, &value) function pointer
    assign_function__HandSideState__joint_angles_deg,  // assign(index, value) function pointer
    resize_function__HandSideState__joint_angles_deg  // resize(index) function pointer
  },
  {
    "speeds_rpm",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, speeds_rpm),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandSideState__speeds_rpm,  // size() function pointer
    get_const_function__HandSideState__speeds_rpm,  // get_const(index) function pointer
    get_function__HandSideState__speeds_rpm,  // get(index) function pointer
    fetch_function__HandSideState__speeds_rpm,  // fetch(index, &value) function pointer
    assign_function__HandSideState__speeds_rpm,  // assign(index, value) function pointer
    resize_function__HandSideState__speeds_rpm  // resize(index) function pointer
  },
  {
    "currents_ma",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, currents_ma),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandSideState__currents_ma,  // size() function pointer
    get_const_function__HandSideState__currents_ma,  // get_const(index) function pointer
    get_function__HandSideState__currents_ma,  // get(index) function pointer
    fetch_function__HandSideState__currents_ma,  // fetch(index, &value) function pointer
    assign_function__HandSideState__currents_ma,  // assign(index, value) function pointer
    resize_function__HandSideState__currents_ma  // resize(index) function pointer
  },
  {
    "voltage",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, voltage),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "stall",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, stall),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandSideState__stall,  // size() function pointer
    get_const_function__HandSideState__stall,  // get_const(index) function pointer
    get_function__HandSideState__stall,  // get(index) function pointer
    fetch_function__HandSideState__stall,  // fetch(index, &value) function pointer
    assign_function__HandSideState__stall,  // assign(index, value) function pointer
    resize_function__HandSideState__stall  // resize(index) function pointer
  },
  {
    "hall_fault",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, hall_fault),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandSideState__hall_fault,  // size() function pointer
    get_const_function__HandSideState__hall_fault,  // get_const(index) function pointer
    get_function__HandSideState__hall_fault,  // get(index) function pointer
    fetch_function__HandSideState__hall_fault,  // fetch(index, &value) function pointer
    assign_function__HandSideState__hall_fault,  // assign(index, value) function pointer
    resize_function__HandSideState__hall_fault  // resize(index) function pointer
  },
  {
    "phase_fault",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, phase_fault),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandSideState__phase_fault,  // size() function pointer
    get_const_function__HandSideState__phase_fault,  // get_const(index) function pointer
    get_function__HandSideState__phase_fault,  // get(index) function pointer
    fetch_function__HandSideState__phase_fault,  // fetch(index, &value) function pointer
    assign_function__HandSideState__phase_fault,  // assign(index, value) function pointer
    resize_function__HandSideState__phase_fault  // resize(index) function pointer
  },
  {
    "current_sample_fault",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, current_sample_fault),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandSideState__current_sample_fault,  // size() function pointer
    get_const_function__HandSideState__current_sample_fault,  // get_const(index) function pointer
    get_function__HandSideState__current_sample_fault,  // get(index) function pointer
    fetch_function__HandSideState__current_sample_fault,  // fetch(index, &value) function pointer
    assign_function__HandSideState__current_sample_fault,  // assign(index, value) function pointer
    resize_function__HandSideState__current_sample_fault  // resize(index) function pointer
  },
  {
    "position_limit",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, position_limit),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandSideState__position_limit,  // size() function pointer
    get_const_function__HandSideState__position_limit,  // get_const(index) function pointer
    get_function__HandSideState__position_limit,  // get(index) function pointer
    fetch_function__HandSideState__position_limit,  // fetch(index, &value) function pointer
    assign_function__HandSideState__position_limit,  // assign(index, value) function pointer
    resize_function__HandSideState__position_limit  // resize(index) function pointer
  },
  {
    "joint_angle_limit",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guohua_msgs::msg::HandSideState, joint_angle_limit),  // bytes offset in struct
    nullptr,  // default value
    size_function__HandSideState__joint_angle_limit,  // size() function pointer
    get_const_function__HandSideState__joint_angle_limit,  // get_const(index) function pointer
    get_function__HandSideState__joint_angle_limit,  // get(index) function pointer
    fetch_function__HandSideState__joint_angle_limit,  // fetch(index, &value) function pointer
    assign_function__HandSideState__joint_angle_limit,  // assign(index, value) function pointer
    resize_function__HandSideState__joint_angle_limit  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers HandSideState_message_members = {
  "guohua_msgs::msg",  // message namespace
  "HandSideState",  // message name
  15,  // number of fields
  sizeof(guohua_msgs::msg::HandSideState),
  HandSideState_message_member_array,  // message members
  HandSideState_init_function,  // function to initialize message memory (memory has to be allocated)
  HandSideState_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t HandSideState_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &HandSideState_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace guohua_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<guohua_msgs::msg::HandSideState>()
{
  return &::guohua_msgs::msg::rosidl_typesupport_introspection_cpp::HandSideState_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, guohua_msgs, msg, HandSideState)() {
  return &::guohua_msgs::msg::rosidl_typesupport_introspection_cpp::HandSideState_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
