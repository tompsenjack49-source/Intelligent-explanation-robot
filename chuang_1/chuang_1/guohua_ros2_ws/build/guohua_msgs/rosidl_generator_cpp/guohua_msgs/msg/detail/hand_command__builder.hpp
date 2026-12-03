// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:msg/HandCommand.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__BUILDER_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/msg/detail/hand_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace msg
{

namespace builder
{

class Init_HandCommand_query_only
{
public:
  explicit Init_HandCommand_query_only(::guohua_msgs::msg::HandCommand & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::msg::HandCommand query_only(::guohua_msgs::msg::HandCommand::_query_only_type arg)
  {
    msg_.query_only = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::msg::HandCommand msg_;
};

class Init_HandCommand_max_delta
{
public:
  explicit Init_HandCommand_max_delta(::guohua_msgs::msg::HandCommand & msg)
  : msg_(msg)
  {}
  Init_HandCommand_query_only max_delta(::guohua_msgs::msg::HandCommand::_max_delta_type arg)
  {
    msg_.max_delta = std::move(arg);
    return Init_HandCommand_query_only(msg_);
  }

private:
  ::guohua_msgs::msg::HandCommand msg_;
};

class Init_HandCommand_data
{
public:
  explicit Init_HandCommand_data(::guohua_msgs::msg::HandCommand & msg)
  : msg_(msg)
  {}
  Init_HandCommand_max_delta data(::guohua_msgs::msg::HandCommand::_data_type arg)
  {
    msg_.data = std::move(arg);
    return Init_HandCommand_max_delta(msg_);
  }

private:
  ::guohua_msgs::msg::HandCommand msg_;
};

class Init_HandCommand_control_mode
{
public:
  explicit Init_HandCommand_control_mode(::guohua_msgs::msg::HandCommand & msg)
  : msg_(msg)
  {}
  Init_HandCommand_data control_mode(::guohua_msgs::msg::HandCommand::_control_mode_type arg)
  {
    msg_.control_mode = std::move(arg);
    return Init_HandCommand_data(msg_);
  }

private:
  ::guohua_msgs::msg::HandCommand msg_;
};

class Init_HandCommand_header
{
public:
  Init_HandCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HandCommand_control_mode header(::guohua_msgs::msg::HandCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_HandCommand_control_mode(msg_);
  }

private:
  ::guohua_msgs::msg::HandCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::msg::HandCommand>()
{
  return guohua_msgs::msg::builder::Init_HandCommand_header();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__BUILDER_HPP_
