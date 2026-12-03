// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/BaseQueryStatus.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_STATUS__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/base_query_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::BaseQueryStatus_Request>()
{
  return ::guohua_msgs::srv::BaseQueryStatus_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_BaseQueryStatus_Response_message
{
public:
  explicit Init_BaseQueryStatus_Response_message(::guohua_msgs::srv::BaseQueryStatus_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::BaseQueryStatus_Response message(::guohua_msgs::srv::BaseQueryStatus_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryStatus_Response msg_;
};

class Init_BaseQueryStatus_Response_fault_code
{
public:
  explicit Init_BaseQueryStatus_Response_fault_code(::guohua_msgs::srv::BaseQueryStatus_Response & msg)
  : msg_(msg)
  {}
  Init_BaseQueryStatus_Response_message fault_code(::guohua_msgs::srv::BaseQueryStatus_Response::_fault_code_type arg)
  {
    msg_.fault_code = std::move(arg);
    return Init_BaseQueryStatus_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryStatus_Response msg_;
};

class Init_BaseQueryStatus_Response_battery_valid
{
public:
  explicit Init_BaseQueryStatus_Response_battery_valid(::guohua_msgs::srv::BaseQueryStatus_Response & msg)
  : msg_(msg)
  {}
  Init_BaseQueryStatus_Response_fault_code battery_valid(::guohua_msgs::srv::BaseQueryStatus_Response::_battery_valid_type arg)
  {
    msg_.battery_valid = std::move(arg);
    return Init_BaseQueryStatus_Response_fault_code(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryStatus_Response msg_;
};

class Init_BaseQueryStatus_Response_battery_percent
{
public:
  explicit Init_BaseQueryStatus_Response_battery_percent(::guohua_msgs::srv::BaseQueryStatus_Response & msg)
  : msg_(msg)
  {}
  Init_BaseQueryStatus_Response_battery_valid battery_percent(::guohua_msgs::srv::BaseQueryStatus_Response::_battery_percent_type arg)
  {
    msg_.battery_percent = std::move(arg);
    return Init_BaseQueryStatus_Response_battery_valid(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryStatus_Response msg_;
};

class Init_BaseQueryStatus_Response_received
{
public:
  Init_BaseQueryStatus_Response_received()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BaseQueryStatus_Response_battery_percent received(::guohua_msgs::srv::BaseQueryStatus_Response::_received_type arg)
  {
    msg_.received = std::move(arg);
    return Init_BaseQueryStatus_Response_battery_percent(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryStatus_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::BaseQueryStatus_Response>()
{
  return guohua_msgs::srv::builder::Init_BaseQueryStatus_Response_received();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_STATUS__BUILDER_HPP_
