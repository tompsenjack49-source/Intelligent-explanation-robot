// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:msg/ArmTargetPoses.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__STRUCT_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__guohua_msgs__msg__ArmTargetPoses __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__msg__ArmTargetPoses __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ArmTargetPoses_
{
  using Type = ArmTargetPoses_<ContainerAllocator>;

  explicit ArmTargetPoses_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->tolerance_deg = 0.0;
    }
  }

  explicit ArmTargetPoses_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->tolerance_deg = 0.0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _times_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _times_type times;
  using _values_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _values_type values;
  using _joint_names_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _joint_names_type joint_names;
  using _tolerance_deg_type =
    double;
  _tolerance_deg_type tolerance_deg;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__times(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->times = _arg;
    return *this;
  }
  Type & set__values(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->values = _arg;
    return *this;
  }
  Type & set__joint_names(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->joint_names = _arg;
    return *this;
  }
  Type & set__tolerance_deg(
    const double & _arg)
  {
    this->tolerance_deg = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__msg__ArmTargetPoses
    std::shared_ptr<guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__msg__ArmTargetPoses
    std::shared_ptr<guohua_msgs::msg::ArmTargetPoses_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ArmTargetPoses_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->times != other.times) {
      return false;
    }
    if (this->values != other.values) {
      return false;
    }
    if (this->joint_names != other.joint_names) {
      return false;
    }
    if (this->tolerance_deg != other.tolerance_deg) {
      return false;
    }
    return true;
  }
  bool operator!=(const ArmTargetPoses_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ArmTargetPoses_

// alias to use template instance with default allocator
using ArmTargetPoses =
  guohua_msgs::msg::ArmTargetPoses_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__STRUCT_HPP_
