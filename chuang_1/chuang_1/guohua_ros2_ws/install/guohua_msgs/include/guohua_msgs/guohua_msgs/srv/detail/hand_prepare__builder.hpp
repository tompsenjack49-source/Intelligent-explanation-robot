// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/HandPrepare.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__HAND_PREPARE__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__HAND_PREPARE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/hand_prepare__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_HandPrepare_Request_position_mode
{
public:
  explicit Init_HandPrepare_Request_position_mode(::guohua_msgs::srv::HandPrepare_Request & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::HandPrepare_Request position_mode(::guohua_msgs::srv::HandPrepare_Request::_position_mode_type arg)
  {
    msg_.position_mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::HandPrepare_Request msg_;
};

class Init_HandPrepare_Request_side
{
public:
  Init_HandPrepare_Request_side()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HandPrepare_Request_position_mode side(::guohua_msgs::srv::HandPrepare_Request::_side_type arg)
  {
    msg_.side = std::move(arg);
    return Init_HandPrepare_Request_position_mode(msg_);
  }

private:
  ::guohua_msgs::srv::HandPrepare_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::HandPrepare_Request>()
{
  return guohua_msgs::srv::builder::Init_HandPrepare_Request_side();
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_HandPrepare_Response_message
{
public:
  explicit Init_HandPrepare_Response_message(::guohua_msgs::srv::HandPrepare_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::HandPrepare_Response message(::guohua_msgs::srv::HandPrepare_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::HandPrepare_Response msg_;
};

class Init_HandPrepare_Response_position_mode_confirmed
{
public:
  explicit Init_HandPrepare_Response_position_mode_confirmed(::guohua_msgs::srv::HandPrepare_Response & msg)
  : msg_(msg)
  {}
  Init_HandPrepare_Response_message position_mode_confirmed(::guohua_msgs::srv::HandPrepare_Response::_position_mode_confirmed_type arg)
  {
    msg_.position_mode_confirmed = std::move(arg);
    return Init_HandPrepare_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::HandPrepare_Response msg_;
};

class Init_HandPrepare_Response_speed_readback_confirmed
{
public:
  explicit Init_HandPrepare_Response_speed_readback_confirmed(::guohua_msgs::srv::HandPrepare_Response & msg)
  : msg_(msg)
  {}
  Init_HandPrepare_Response_position_mode_confirmed speed_readback_confirmed(::guohua_msgs::srv::HandPrepare_Response::_speed_readback_confirmed_type arg)
  {
    msg_.speed_readback_confirmed = std::move(arg);
    return Init_HandPrepare_Response_position_mode_confirmed(msg_);
  }

private:
  ::guohua_msgs::srv::HandPrepare_Response msg_;
};

class Init_HandPrepare_Response_success
{
public:
  Init_HandPrepare_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HandPrepare_Response_speed_readback_confirmed success(::guohua_msgs::srv::HandPrepare_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_HandPrepare_Response_speed_readback_confirmed(msg_);
  }

private:
  ::guohua_msgs::srv::HandPrepare_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::HandPrepare_Response>()
{
  return guohua_msgs::srv::builder::Init_HandPrepare_Response_success();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__HAND_PREPARE__BUILDER_HPP_
