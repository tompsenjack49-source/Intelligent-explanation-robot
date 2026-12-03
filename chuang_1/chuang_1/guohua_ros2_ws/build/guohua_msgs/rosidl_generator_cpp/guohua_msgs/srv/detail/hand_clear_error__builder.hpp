// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/HandClearError.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__HAND_CLEAR_ERROR__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__HAND_CLEAR_ERROR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/hand_clear_error__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_HandClearError_Request_side
{
public:
  Init_HandClearError_Request_side()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::guohua_msgs::srv::HandClearError_Request side(::guohua_msgs::srv::HandClearError_Request::_side_type arg)
  {
    msg_.side = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::HandClearError_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::HandClearError_Request>()
{
  return guohua_msgs::srv::builder::Init_HandClearError_Request_side();
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_HandClearError_Response_message
{
public:
  explicit Init_HandClearError_Response_message(::guohua_msgs::srv::HandClearError_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::HandClearError_Response message(::guohua_msgs::srv::HandClearError_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::HandClearError_Response msg_;
};

class Init_HandClearError_Response_cleared
{
public:
  explicit Init_HandClearError_Response_cleared(::guohua_msgs::srv::HandClearError_Response & msg)
  : msg_(msg)
  {}
  Init_HandClearError_Response_message cleared(::guohua_msgs::srv::HandClearError_Response::_cleared_type arg)
  {
    msg_.cleared = std::move(arg);
    return Init_HandClearError_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::HandClearError_Response msg_;
};

class Init_HandClearError_Response_success
{
public:
  Init_HandClearError_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HandClearError_Response_cleared success(::guohua_msgs::srv::HandClearError_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_HandClearError_Response_cleared(msg_);
  }

private:
  ::guohua_msgs::srv::HandClearError_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::HandClearError_Response>()
{
  return guohua_msgs::srv::builder::Init_HandClearError_Response_success();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__HAND_CLEAR_ERROR__BUILDER_HPP_
