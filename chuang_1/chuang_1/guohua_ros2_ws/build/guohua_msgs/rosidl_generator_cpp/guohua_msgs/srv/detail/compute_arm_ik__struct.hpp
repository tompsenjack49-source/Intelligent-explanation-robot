// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:srv/ComputeArmIK.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__STRUCT_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'target'
#include "geometry_msgs/msg/detail/pose_stamped__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__ComputeArmIK_Request __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__ComputeArmIK_Request __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ComputeArmIK_Request_
{
  using Type = ComputeArmIK_Request_<ContainerAllocator>;

  explicit ComputeArmIK_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : target(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->arm = "";
    }
  }

  explicit ComputeArmIK_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : arm(_alloc),
    target(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->arm = "";
    }
  }

  // field types and members
  using _arm_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _arm_type arm;
  using _target_type =
    geometry_msgs::msg::PoseStamped_<ContainerAllocator>;
  _target_type target;
  using _seed_positions_rad_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _seed_positions_rad_type seed_positions_rad;

  // setters for named parameter idiom
  Type & set__arm(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->arm = _arg;
    return *this;
  }
  Type & set__target(
    const geometry_msgs::msg::PoseStamped_<ContainerAllocator> & _arg)
  {
    this->target = _arg;
    return *this;
  }
  Type & set__seed_positions_rad(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->seed_positions_rad = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__ComputeArmIK_Request
    std::shared_ptr<guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__ComputeArmIK_Request
    std::shared_ptr<guohua_msgs::srv::ComputeArmIK_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ComputeArmIK_Request_ & other) const
  {
    if (this->arm != other.arm) {
      return false;
    }
    if (this->target != other.target) {
      return false;
    }
    if (this->seed_positions_rad != other.seed_positions_rad) {
      return false;
    }
    return true;
  }
  bool operator!=(const ComputeArmIK_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ComputeArmIK_Request_

// alias to use template instance with default allocator
using ComputeArmIK_Request =
  guohua_msgs::srv::ComputeArmIK_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace guohua_msgs


#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__ComputeArmIK_Response __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__ComputeArmIK_Response __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ComputeArmIK_Response_
{
  using Type = ComputeArmIK_Response_<ContainerAllocator>;

  explicit ComputeArmIK_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->position_error_m = 0.0;
      this->orientation_error_rad = 0.0;
    }
  }

  explicit ComputeArmIK_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->position_error_m = 0.0;
      this->orientation_error_rad = 0.0;
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _joint_names_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _joint_names_type joint_names;
  using _joint_positions_rad_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _joint_positions_rad_type joint_positions_rad;
  using _position_error_m_type =
    double;
  _position_error_m_type position_error_m;
  using _orientation_error_rad_type =
    double;
  _orientation_error_rad_type orientation_error_rad;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }
  Type & set__joint_names(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->joint_names = _arg;
    return *this;
  }
  Type & set__joint_positions_rad(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->joint_positions_rad = _arg;
    return *this;
  }
  Type & set__position_error_m(
    const double & _arg)
  {
    this->position_error_m = _arg;
    return *this;
  }
  Type & set__orientation_error_rad(
    const double & _arg)
  {
    this->orientation_error_rad = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__ComputeArmIK_Response
    std::shared_ptr<guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__ComputeArmIK_Response
    std::shared_ptr<guohua_msgs::srv::ComputeArmIK_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ComputeArmIK_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->joint_names != other.joint_names) {
      return false;
    }
    if (this->joint_positions_rad != other.joint_positions_rad) {
      return false;
    }
    if (this->position_error_m != other.position_error_m) {
      return false;
    }
    if (this->orientation_error_rad != other.orientation_error_rad) {
      return false;
    }
    return true;
  }
  bool operator!=(const ComputeArmIK_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ComputeArmIK_Response_

// alias to use template instance with default allocator
using ComputeArmIK_Response =
  guohua_msgs::srv::ComputeArmIK_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace guohua_msgs

namespace guohua_msgs
{

namespace srv
{

struct ComputeArmIK
{
  using Request = guohua_msgs::srv::ComputeArmIK_Request;
  using Response = guohua_msgs::srv::ComputeArmIK_Response;
};

}  // namespace srv

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__STRUCT_HPP_
