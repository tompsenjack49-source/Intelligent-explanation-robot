// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:msg/CameraStatus.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__STRUCT_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__STRUCT_HPP_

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
# define DEPRECATED__guohua_msgs__msg__CameraStatus __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__msg__CameraStatus __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CameraStatus_
{
  using Type = CameraStatus_<ContainerAllocator>;

  explicit CameraStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->stream = "";
      this->online = false;
      this->last_error = "";
      this->width = 0l;
      this->height = 0l;
      this->sequence = 0l;
      this->age_ms = 0l;
      this->suitable_for_control = false;
      this->rgb_depth_aligned = false;
      this->valid_depth_fraction = 0.0;
    }
  }

  explicit CameraStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    stream(_alloc),
    last_error(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->stream = "";
      this->online = false;
      this->last_error = "";
      this->width = 0l;
      this->height = 0l;
      this->sequence = 0l;
      this->age_ms = 0l;
      this->suitable_for_control = false;
      this->rgb_depth_aligned = false;
      this->valid_depth_fraction = 0.0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _stream_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _stream_type stream;
  using _online_type =
    bool;
  _online_type online;
  using _last_error_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _last_error_type last_error;
  using _width_type =
    int32_t;
  _width_type width;
  using _height_type =
    int32_t;
  _height_type height;
  using _sequence_type =
    int32_t;
  _sequence_type sequence;
  using _age_ms_type =
    int32_t;
  _age_ms_type age_ms;
  using _suitable_for_control_type =
    bool;
  _suitable_for_control_type suitable_for_control;
  using _rgb_depth_aligned_type =
    bool;
  _rgb_depth_aligned_type rgb_depth_aligned;
  using _valid_depth_fraction_type =
    double;
  _valid_depth_fraction_type valid_depth_fraction;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__stream(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->stream = _arg;
    return *this;
  }
  Type & set__online(
    const bool & _arg)
  {
    this->online = _arg;
    return *this;
  }
  Type & set__last_error(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->last_error = _arg;
    return *this;
  }
  Type & set__width(
    const int32_t & _arg)
  {
    this->width = _arg;
    return *this;
  }
  Type & set__height(
    const int32_t & _arg)
  {
    this->height = _arg;
    return *this;
  }
  Type & set__sequence(
    const int32_t & _arg)
  {
    this->sequence = _arg;
    return *this;
  }
  Type & set__age_ms(
    const int32_t & _arg)
  {
    this->age_ms = _arg;
    return *this;
  }
  Type & set__suitable_for_control(
    const bool & _arg)
  {
    this->suitable_for_control = _arg;
    return *this;
  }
  Type & set__rgb_depth_aligned(
    const bool & _arg)
  {
    this->rgb_depth_aligned = _arg;
    return *this;
  }
  Type & set__valid_depth_fraction(
    const double & _arg)
  {
    this->valid_depth_fraction = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::msg::CameraStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::msg::CameraStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::msg::CameraStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::msg::CameraStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::CameraStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::CameraStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::CameraStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::CameraStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::msg::CameraStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::msg::CameraStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__msg__CameraStatus
    std::shared_ptr<guohua_msgs::msg::CameraStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__msg__CameraStatus
    std::shared_ptr<guohua_msgs::msg::CameraStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CameraStatus_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->stream != other.stream) {
      return false;
    }
    if (this->online != other.online) {
      return false;
    }
    if (this->last_error != other.last_error) {
      return false;
    }
    if (this->width != other.width) {
      return false;
    }
    if (this->height != other.height) {
      return false;
    }
    if (this->sequence != other.sequence) {
      return false;
    }
    if (this->age_ms != other.age_ms) {
      return false;
    }
    if (this->suitable_for_control != other.suitable_for_control) {
      return false;
    }
    if (this->rgb_depth_aligned != other.rgb_depth_aligned) {
      return false;
    }
    if (this->valid_depth_fraction != other.valid_depth_fraction) {
      return false;
    }
    return true;
  }
  bool operator!=(const CameraStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CameraStatus_

// alias to use template instance with default allocator
using CameraStatus =
  guohua_msgs::msg::CameraStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__STRUCT_HPP_
