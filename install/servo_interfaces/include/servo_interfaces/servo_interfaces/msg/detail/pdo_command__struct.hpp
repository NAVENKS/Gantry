// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from servo_interfaces:msg/PdoCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/pdo_command.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__STRUCT_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__servo_interfaces__msg__PdoCommand __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__msg__PdoCommand __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PdoCommand_
{
  using Type = PdoCommand_<ContainerAllocator>;

  explicit PdoCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cw_x = 0;
      this->pos_x = 0l;
      this->cw_y = 0;
      this->pos_y = 0l;
      this->cw_z = 0;
      this->pos_z = 0l;
    }
  }

  explicit PdoCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cw_x = 0;
      this->pos_x = 0l;
      this->cw_y = 0;
      this->pos_y = 0l;
      this->cw_z = 0;
      this->pos_z = 0l;
    }
  }

  // field types and members
  using _cw_x_type =
    uint16_t;
  _cw_x_type cw_x;
  using _pos_x_type =
    int32_t;
  _pos_x_type pos_x;
  using _cw_y_type =
    uint16_t;
  _cw_y_type cw_y;
  using _pos_y_type =
    int32_t;
  _pos_y_type pos_y;
  using _cw_z_type =
    uint16_t;
  _cw_z_type cw_z;
  using _pos_z_type =
    int32_t;
  _pos_z_type pos_z;

  // setters for named parameter idiom
  Type & set__cw_x(
    const uint16_t & _arg)
  {
    this->cw_x = _arg;
    return *this;
  }
  Type & set__pos_x(
    const int32_t & _arg)
  {
    this->pos_x = _arg;
    return *this;
  }
  Type & set__cw_y(
    const uint16_t & _arg)
  {
    this->cw_y = _arg;
    return *this;
  }
  Type & set__pos_y(
    const int32_t & _arg)
  {
    this->pos_y = _arg;
    return *this;
  }
  Type & set__cw_z(
    const uint16_t & _arg)
  {
    this->cw_z = _arg;
    return *this;
  }
  Type & set__pos_z(
    const int32_t & _arg)
  {
    this->pos_z = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::msg::PdoCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::msg::PdoCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::msg::PdoCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::msg::PdoCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::msg::PdoCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::msg::PdoCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::msg::PdoCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::msg::PdoCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::msg::PdoCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::msg::PdoCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__msg__PdoCommand
    std::shared_ptr<servo_interfaces::msg::PdoCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__msg__PdoCommand
    std::shared_ptr<servo_interfaces::msg::PdoCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PdoCommand_ & other) const
  {
    if (this->cw_x != other.cw_x) {
      return false;
    }
    if (this->pos_x != other.pos_x) {
      return false;
    }
    if (this->cw_y != other.cw_y) {
      return false;
    }
    if (this->pos_y != other.pos_y) {
      return false;
    }
    if (this->cw_z != other.cw_z) {
      return false;
    }
    if (this->pos_z != other.pos_z) {
      return false;
    }
    return true;
  }
  bool operator!=(const PdoCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PdoCommand_

// alias to use template instance with default allocator
using PdoCommand =
  servo_interfaces::msg::PdoCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__STRUCT_HPP_
