// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/ArmStop.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__ARM_STOP__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__ARM_STOP__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/arm_stop__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_ArmStop_Request_arm
{
public:
  Init_ArmStop_Request_arm()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::guohua_msgs::srv::ArmStop_Request arm(::guohua_msgs::srv::ArmStop_Request::_arm_type arg)
  {
    msg_.arm = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::ArmStop_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::ArmStop_Request>()
{
  return guohua_msgs::srv::builder::Init_ArmStop_Request_arm();
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_ArmStop_Response_message
{
public:
  explicit Init_ArmStop_Response_message(::guohua_msgs::srv::ArmStop_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::ArmStop_Response message(::guohua_msgs::srv::ArmStop_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::ArmStop_Response msg_;
};

class Init_ArmStop_Response_stop_confirmed
{
public:
  explicit Init_ArmStop_Response_stop_confirmed(::guohua_msgs::srv::ArmStop_Response & msg)
  : msg_(msg)
  {}
  Init_ArmStop_Response_message stop_confirmed(::guohua_msgs::srv::ArmStop_Response::_stop_confirmed_type arg)
  {
    msg_.stop_confirmed = std::move(arg);
    return Init_ArmStop_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::ArmStop_Response msg_;
};

class Init_ArmStop_Response_success
{
public:
  Init_ArmStop_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ArmStop_Response_stop_confirmed success(::guohua_msgs::srv::ArmStop_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ArmStop_Response_stop_confirmed(msg_);
  }

private:
  ::guohua_msgs::srv::ArmStop_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::ArmStop_Response>()
{
  return guohua_msgs::srv::builder::Init_ArmStop_Response_success();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__ARM_STOP__BUILDER_HPP_
