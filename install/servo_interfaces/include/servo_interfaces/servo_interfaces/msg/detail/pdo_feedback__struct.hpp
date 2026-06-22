// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from servo_interfaces:msg/PdoFeedback.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/pdo_feedback.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__PDO_FEEDBACK__STRUCT_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__PDO_FEEDBACK__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__servo_interfaces__msg__PdoFeedback __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__msg__PdoFeedback __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PdoFeedback_
{
  using Type = PdoFeedback_<ContainerAllocator>;

  explicit PdoFeedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->sw_x = 0;
      this->pos_x = 0l;
      this->vel_x = 0l;
      this->sw_y = 0;
      this->pos_y = 0l;
      this->vel_y = 0l;
      this->sw_z = 0;
      this->pos_z = 0l;
      this->vel_z = 0l;
    }
  }

  explicit PdoFeedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->sw_x = 0;
      this->pos_x = 0l;
      this->vel_x = 0l;
      this->sw_y = 0;
      this->pos_y = 0l;
      this->vel_y = 0l;
      this->sw_z = 0;
      this->pos_z = 0l;
      this->vel_z = 0l;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _sw_x_type =
    uint16_t;
  _sw_x_type sw_x;
  using _pos_x_type =
    int32_t;
  _pos_x_type pos_x;
  using _vel_x_type =
    int32_t;
  _vel_x_type vel_x;
  using _sw_y_type =
    uint16_t;
  _sw_y_type sw_y;
  using _pos_y_type =
    int32_t;
  _pos_y_type pos_y;
  using _vel_y_type =
    int32_t;
  _vel_y_type vel_y;
  using _sw_z_type =
    uint16_t;
  _sw_z_type sw_z;
  using _pos_z_type =
    int32_t;
  _pos_z_type pos_z;
  using _vel_z_type =
    int32_t;
  _vel_z_type vel_z;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__sw_x(
    const uint16_t & _arg)
  {
    this->sw_x = _arg;
    return *this;
  }
  Type & set__pos_x(
    const int32_t & _arg)
  {
    this->pos_x = _arg;
    return *this;
  }
  Type & set__vel_x(
    const int32_t & _arg)
  {
    this->vel_x = _arg;
    return *this;
  }
  Type & set__sw_y(
    const uint16_t & _arg)
  {
    this->sw_y = _arg;
    return *this;
  }
  Type & set__pos_y(
    const int32_t & _arg)
  {
    this->pos_y = _arg;
    return *this;
  }
  Type & set__vel_y(
    const int32_t & _arg)
  {
    this->vel_y = _arg;
    return *this;
  }
  Type & set__sw_z(
    const uint16_t & _arg)
  {
    this->sw_z = _arg;
    return *this;
  }
  Type & set__pos_z(
    const int32_t & _arg)
  {
    this->pos_z = _arg;
    return *this;
  }
  Type & set__vel_z(
    const int32_t & _arg)
  {
    this->vel_z = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::msg::PdoFeedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::msg::PdoFeedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::msg::PdoFeedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::msg::PdoFeedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::msg::PdoFeedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::msg::PdoFeedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::msg::PdoFeedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::msg::PdoFeedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::msg::PdoFeedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::msg::PdoFeedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__msg__PdoFeedback
    std::shared_ptr<servo_interfaces::msg::PdoFeedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__msg__PdoFeedback
    std::shared_ptr<servo_interfaces::msg::PdoFeedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PdoFeedback_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->sw_x != other.sw_x) {
      return false;
    }
    if (this->pos_x != other.pos_x) {
      return false;
    }
    if (this->vel_x != other.vel_x) {
      return false;
    }
    if (this->sw_y != other.sw_y) {
      return false;
    }
    if (this->pos_y != other.pos_y) {
      return false;
    }
    if (this->vel_y != other.vel_y) {
      return false;
    }
    if (this->sw_z != other.sw_z) {
      return false;
    }
    if (this->pos_z != other.pos_z) {
      return false;
    }
    if (this->vel_z != other.vel_z) {
      return false;
    }
    return true;
  }
  bool operator!=(const PdoFeedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PdoFeedback_

// alias to use template instance with default allocator
using PdoFeedback =
  servo_interfaces::msg::PdoFeedback_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__MSG__DETAIL__PDO_FEEDBACK__STRUCT_HPP_
