// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/HandConfigure.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__HAND_CONFIGURE__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__HAND_CONFIGURE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/hand_configure__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_HandConfigure_Request_speed_limits
{
public:
  explicit Init_HandConfigure_Request_speed_limits(::guohua_msgs::srv::HandConfigure_Request & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::HandConfigure_Request speed_limits(::guohua_msgs::srv::HandConfigure_Request::_speed_limits_type arg)
  {
    msg_.speed_limits = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::HandConfigure_Request msg_;
};

class Init_HandConfigure_Request_current_limits
{
public:
  explicit Init_HandConfigure_Request_current_limits(::guohua_msgs::srv::HandConfigure_Request & msg)
  : msg_(msg)
  {}
  Init_HandConfigure_Request_speed_limits current_limits(::guohua_msgs::srv::HandConfigure_Request::_current_limits_type arg)
  {
    msg_.current_limits = std::move(arg);
    return Init_HandConfigure_Request_speed_limits(msg_);
  }

private:
  ::guohua_msgs::srv::HandConfigure_Request msg_;
};

class Init_HandConfigure_Request_side
{
public:
  Init_HandConfigure_Request_side()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HandConfigure_Request_current_limits side(::guohua_msgs::srv::HandConfigure_Request::_side_type arg)
  {
    msg_.side = std::move(arg);
    return Init_HandConfigure_Request_current_limits(msg_);
  }

private:
  ::guohua_msgs::srv::HandConfigure_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::HandConfigure_Request>()
{
  return guohua_msgs::srv::builder::Init_HandConfigure_Request_side();
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_HandConfigure_Response_speed_limits
{
public:
  explicit Init_HandConfigure_Response_speed_limits(::guohua_msgs::srv::HandConfigure_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::HandConfigure_Response speed_limits(::guohua_msgs::srv::HandConfigure_Response::_speed_limits_type arg)
  {
    msg_.speed_limits = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::HandConfigure_Response msg_;
};

class Init_HandConfigure_Response_current_limits
{
public:
  explicit Init_HandConfigure_Response_current_limits(::guohua_msgs::srv::HandConfigure_Response & msg)
  : msg_(msg)
  {}
  Init_HandConfigure_Response_speed_limits current_limits(::guohua_msgs::srv::HandConfigure_Response::_current_limits_type arg)
  {
    msg_.current_limits = std::move(arg);
    return Init_HandConfigure_Response_speed_limits(msg_);
  }

private:
  ::guohua_msgs::srv::HandConfigure_Response msg_;
};

class Init_HandConfigure_Response_message
{
public:
  explicit Init_HandConfigure_Response_message(::guohua_msgs::srv::HandConfigure_Response & msg)
  : msg_(msg)
  {}
  Init_HandConfigure_Response_current_limits message(::guohua_msgs::srv::HandConfigure_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_HandConfigure_Response_current_limits(msg_);
  }

private:
  ::guohua_msgs::srv::HandConfigure_Response msg_;
};

class Init_HandConfigure_Response_success
{
public:
  Init_HandConfigure_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HandConfigure_Response_message success(::guohua_msgs::srv::HandConfigure_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_HandConfigure_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::HandConfigure_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::HandConfigure_Response>()
{
  return guohua_msgs::srv::builder::Init_HandConfigure_Response_success();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__HAND_CONFIGURE__BUILDER_HPP_
