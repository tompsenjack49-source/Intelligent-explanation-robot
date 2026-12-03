// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:srv/BaseStop.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_STOP__STRUCT_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_STOP__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__BaseStop_Request __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__BaseStop_Request __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct BaseStop_Request_
{
  using Type = BaseStop_Request_<ContainerAllocator>;

  explicit BaseStop_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit BaseStop_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    guohua_msgs::srv::BaseStop_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::BaseStop_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseStop_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseStop_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseStop_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseStop_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseStop_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseStop_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseStop_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseStop_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__BaseStop_Request
    std::shared_ptr<guohua_msgs::srv::BaseStop_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__BaseStop_Request
    std::shared_ptr<guohua_msgs::srv::BaseStop_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BaseStop_Request_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const BaseStop_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BaseStop_Request_

// alias to use template instance with default allocator
using BaseStop_Request =
  guohua_msgs::srv::BaseStop_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace guohua_msgs


#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__BaseStop_Response __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__BaseStop_Response __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct BaseStop_Response_
{
  using Type = BaseStop_Response_<ContainerAllocator>;

  explicit BaseStop_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->stop_frames_sent = false;
      this->message = "";
    }
  }

  explicit BaseStop_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->stop_frames_sent = false;
      this->message = "";
    }
  }

  // field types and members
  using _stop_frames_sent_type =
    bool;
  _stop_frames_sent_type stop_frames_sent;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__stop_frames_sent(
    const bool & _arg)
  {
    this->stop_frames_sent = _arg;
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
    guohua_msgs::srv::BaseStop_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::BaseStop_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseStop_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseStop_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseStop_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseStop_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseStop_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseStop_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseStop_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseStop_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__BaseStop_Response
    std::shared_ptr<guohua_msgs::srv::BaseStop_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__BaseStop_Response
    std::shared_ptr<guohua_msgs::srv::BaseStop_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BaseStop_Response_ & other) const
  {
    if (this->stop_frames_sent != other.stop_frames_sent) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const BaseStop_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BaseStop_Response_

// alias to use template instance with default allocator
using BaseStop_Response =
  guohua_msgs::srv::BaseStop_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace guohua_msgs

namespace guohua_msgs
{

namespace srv
{

struct BaseStop
{
  using Request = guohua_msgs::srv::BaseStop_Request;
  using Response = guohua_msgs::srv::BaseStop_Response;
};

}  // namespace srv

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_STOP__STRUCT_HPP_
