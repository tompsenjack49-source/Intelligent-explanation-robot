// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:srv/BaseQueryOdometry.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_ODOMETRY__STRUCT_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_ODOMETRY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__BaseQueryOdometry_Request __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__BaseQueryOdometry_Request __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct BaseQueryOdometry_Request_
{
  using Type = BaseQueryOdometry_Request_<ContainerAllocator>;

  explicit BaseQueryOdometry_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit BaseQueryOdometry_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  // field types and members
  using _structure_needs_at_least_one_member_type =
    uint8_t;
  _structure_needs_at_least_one_member_type structure_needs_at_least_one_member;


  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__BaseQueryOdometry_Request
    std::shared_ptr<guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__BaseQueryOdometry_Request
    std::shared_ptr<guohua_msgs::srv::BaseQueryOdometry_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BaseQueryOdometry_Request_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const BaseQueryOdometry_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BaseQueryOdometry_Request_

// alias to use template instance with default allocator
using BaseQueryOdometry_Request =
  guohua_msgs::srv::BaseQueryOdometry_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace guohua_msgs


#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__BaseQueryOdometry_Response __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__BaseQueryOdometry_Response __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct BaseQueryOdometry_Response_
{
  using Type = BaseQueryOdometry_Response_<ContainerAllocator>;

  explicit BaseQueryOdometry_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->complete = false;
      this->x = 0.0;
      this->y = 0.0;
      this->heading = 0.0;
      this->linear_speed = 0.0;
      this->angular_speed = 0.0;
      this->units_verified = false;
      this->message = "";
    }
  }

  explicit BaseQueryOdometry_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->complete = false;
      this->x = 0.0;
      this->y = 0.0;
      this->heading = 0.0;
      this->linear_speed = 0.0;
      this->angular_speed = 0.0;
      this->units_verified = false;
      this->message = "";
    }
  }

  // field types and members
  using _complete_type =
    bool;
  _complete_type complete;
  using _x_type =
    double;
  _x_type x;
  using _y_type =
    double;
  _y_type y;
  using _heading_type =
    double;
  _heading_type heading;
  using _linear_speed_type =
    double;
  _linear_speed_type linear_speed;
  using _angular_speed_type =
    double;
  _angular_speed_type angular_speed;
  using _units_verified_type =
    bool;
  _units_verified_type units_verified;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__complete(
    const bool & _arg)
  {
    this->complete = _arg;
    return *this;
  }
  Type & set__x(
    const double & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const double & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__heading(
    const double & _arg)
  {
    this->heading = _arg;
    return *this;
  }
  Type & set__linear_speed(
    const double & _arg)
  {
    this->linear_speed = _arg;
    return *this;
  }
  Type & set__angular_speed(
    const double & _arg)
  {
    this->angular_speed = _arg;
    return *this;
  }
  Type & set__units_verified(
    const bool & _arg)
  {
    this->units_verified = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__BaseQueryOdometry_Response
    std::shared_ptr<guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__BaseQueryOdometry_Response
    std::shared_ptr<guohua_msgs::srv::BaseQueryOdometry_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BaseQueryOdometry_Response_ & other) const
  {
    if (this->complete != other.complete) {
      return false;
    }
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->heading != other.heading) {
      return false;
    }
    if (this->linear_speed != other.linear_speed) {
      return false;
    }
    if (this->angular_speed != other.angular_speed) {
      return false;
    }
    if (this->units_verified != other.units_verified) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const BaseQueryOdometry_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BaseQueryOdometry_Response_

// alias to use template instance with default allocator
using BaseQueryOdometry_Response =
  guohua_msgs::srv::BaseQueryOdometry_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace guohua_msgs

namespace guohua_msgs
{

namespace srv
{

struct BaseQueryOdometry
{
  using Request = guohua_msgs::srv::BaseQueryOdometry_Request;
  using Response = guohua_msgs::srv::BaseQueryOdometry_Response;
};

}  // namespace srv

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_ODOMETRY__STRUCT_HPP_
