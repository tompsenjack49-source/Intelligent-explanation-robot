// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:srv/HandClearError.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__HAND_CLEAR_ERROR__STRUCT_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__HAND_CLEAR_ERROR__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__HandClearError_Request __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__HandClearError_Request __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct HandClearError_Request_
{
  using Type = HandClearError_Request_<ContainerAllocator>;

  explicit HandClearError_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->side = "";
    }
  }

  explicit HandClearError_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : side(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->side = "";
    }
  }

  // field types and members
  using _side_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _side_type side;

  // setters for named parameter idiom
  Type & set__side(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->side = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::srv::HandClearError_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::HandClearError_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::HandClearError_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::HandClearError_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::HandClearError_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::HandClearError_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::HandClearError_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::HandClearError_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::HandClearError_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::HandClearError_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__HandClearError_Request
    std::shared_ptr<guohua_msgs::srv::HandClearError_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__HandClearError_Request
    std::shared_ptr<guohua_msgs::srv::HandClearError_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const HandClearError_Request_ & other) const
  {
    if (this->side != other.side) {
      return false;
    }
    return true;
  }
  bool operator!=(const HandClearError_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct HandClearError_Request_

// alias to use template instance with default allocator
using HandClearError_Request =
  guohua_msgs::srv::HandClearError_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace guohua_msgs


#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__HandClearError_Response __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__HandClearError_Response __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct HandClearError_Response_
{
  using Type = HandClearError_Response_<ContainerAllocator>;

  explicit HandClearError_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->cleared = false;
      this->message = "";
    }
  }

  explicit HandClearError_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->cleared = false;
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _cleared_type =
    bool;
  _cleared_type cleared;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__cleared(
    const bool & _arg)
  {
    this->cleared = _arg;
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
    guohua_msgs::srv::HandClearError_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::HandClearError_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::HandClearError_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::HandClearError_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::HandClearError_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::HandClearError_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::HandClearError_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::HandClearError_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::HandClearError_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::HandClearError_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__HandClearError_Response
    std::shared_ptr<guohua_msgs::srv::HandClearError_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__HandClearError_Response
    std::shared_ptr<guohua_msgs::srv::HandClearError_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const HandClearError_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->cleared != other.cleared) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const HandClearError_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct HandClearError_Response_

// alias to use template instance with default allocator
using HandClearError_Response =
  guohua_msgs::srv::HandClearError_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace guohua_msgs

namespace guohua_msgs
{

namespace srv
{

struct HandClearError
{
  using Request = guohua_msgs::srv::HandClearError_Request;
  using Response = guohua_msgs::srv::HandClearError_Response;
};

}  // namespace srv

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__HAND_CLEAR_ERROR__STRUCT_HPP_
