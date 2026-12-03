// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/BaseQueryOdometry.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_ODOMETRY__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_ODOMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/base_query_odometry__struct.hpp"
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
auto build<::guohua_msgs::srv::BaseQueryOdometry_Request>()
{
  return ::guohua_msgs::srv::BaseQueryOdometry_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_BaseQueryOdometry_Response_message
{
public:
  explicit Init_BaseQueryOdometry_Response_message(::guohua_msgs::srv::BaseQueryOdometry_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::BaseQueryOdometry_Response message(::guohua_msgs::srv::BaseQueryOdometry_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryOdometry_Response msg_;
};

class Init_BaseQueryOdometry_Response_units_verified
{
public:
  explicit Init_BaseQueryOdometry_Response_units_verified(::guohua_msgs::srv::BaseQueryOdometry_Response & msg)
  : msg_(msg)
  {}
  Init_BaseQueryOdometry_Response_message units_verified(::guohua_msgs::srv::BaseQueryOdometry_Response::_units_verified_type arg)
  {
    msg_.units_verified = std::move(arg);
    return Init_BaseQueryOdometry_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryOdometry_Response msg_;
};

class Init_BaseQueryOdometry_Response_angular_speed
{
public:
  explicit Init_BaseQueryOdometry_Response_angular_speed(::guohua_msgs::srv::BaseQueryOdometry_Response & msg)
  : msg_(msg)
  {}
  Init_BaseQueryOdometry_Response_units_verified angular_speed(::guohua_msgs::srv::BaseQueryOdometry_Response::_angular_speed_type arg)
  {
    msg_.angular_speed = std::move(arg);
    return Init_BaseQueryOdometry_Response_units_verified(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryOdometry_Response msg_;
};

class Init_BaseQueryOdometry_Response_linear_speed
{
public:
  explicit Init_BaseQueryOdometry_Response_linear_speed(::guohua_msgs::srv::BaseQueryOdometry_Response & msg)
  : msg_(msg)
  {}
  Init_BaseQueryOdometry_Response_angular_speed linear_speed(::guohua_msgs::srv::BaseQueryOdometry_Response::_linear_speed_type arg)
  {
    msg_.linear_speed = std::move(arg);
    return Init_BaseQueryOdometry_Response_angular_speed(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryOdometry_Response msg_;
};

class Init_BaseQueryOdometry_Response_heading
{
public:
  explicit Init_BaseQueryOdometry_Response_heading(::guohua_msgs::srv::BaseQueryOdometry_Response & msg)
  : msg_(msg)
  {}
  Init_BaseQueryOdometry_Response_linear_speed heading(::guohua_msgs::srv::BaseQueryOdometry_Response::_heading_type arg)
  {
    msg_.heading = std::move(arg);
    return Init_BaseQueryOdometry_Response_linear_speed(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryOdometry_Response msg_;
};

class Init_BaseQueryOdometry_Response_y
{
public:
  explicit Init_BaseQueryOdometry_Response_y(::guohua_msgs::srv::BaseQueryOdometry_Response & msg)
  : msg_(msg)
  {}
  Init_BaseQueryOdometry_Response_heading y(::guohua_msgs::srv::BaseQueryOdometry_Response::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_BaseQueryOdometry_Response_heading(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryOdometry_Response msg_;
};

class Init_BaseQueryOdometry_Response_x
{
public:
  explicit Init_BaseQueryOdometry_Response_x(::guohua_msgs::srv::BaseQueryOdometry_Response & msg)
  : msg_(msg)
  {}
  Init_BaseQueryOdometry_Response_y x(::guohua_msgs::srv::BaseQueryOdometry_Response::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_BaseQueryOdometry_Response_y(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryOdometry_Response msg_;
};

class Init_BaseQueryOdometry_Response_complete
{
public:
  Init_BaseQueryOdometry_Response_complete()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BaseQueryOdometry_Response_x complete(::guohua_msgs::srv::BaseQueryOdometry_Response::_complete_type arg)
  {
    msg_.complete = std::move(arg);
    return Init_BaseQueryOdometry_Response_x(msg_);
  }

private:
  ::guohua_msgs::srv::BaseQueryOdometry_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::BaseQueryOdometry_Response>()
{
  return guohua_msgs::srv::builder::Init_BaseQueryOdometry_Response_complete();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_ODOMETRY__BUILDER_HPP_
