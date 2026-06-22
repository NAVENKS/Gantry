// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from servo_interfaces:msg/DriveStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/drive_status.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__STRUCT_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__servo_interfaces__msg__DriveStatus __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__msg__DriveStatus __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DriveStatus_
{
  using Type = DriveStatus_<ContainerAllocator>;

  explicit DriveStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->servo_on = false;
      this->halted = false;
      this->sto = false;
      this->server_on = false;
      this->sw_x = 0;
      this->sw_y = 0;
      this->sw_z = 0;
      this->status_text = "";
    }
  }

  explicit DriveStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : status_text(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->servo_on = false;
      this->halted = false;
      this->sto = false;
      this->server_on = false;
      this->sw_x = 0;
      this->sw_y = 0;
      this->sw_z = 0;
      this->status_text = "";
    }
  }

  // field types and members
  using _servo_on_type =
    bool;
  _servo_on_type servo_on;
  using _halted_type =
    bool;
  _halted_type halted;
  using _sto_type =
    bool;
  _sto_type sto;
  using _server_on_type =
    bool;
  _server_on_type server_on;
  using _sw_x_type =
    uint16_t;
  _sw_x_type sw_x;
  using _sw_y_type =
    uint16_t;
  _sw_y_type sw_y;
  using _sw_z_type =
    uint16_t;
  _sw_z_type sw_z;
  using _status_text_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_text_type status_text;

  // setters for named parameter idiom
  Type & set__servo_on(
    const bool & _arg)
  {
    this->servo_on = _arg;
    return *this;
  }
  Type & set__halted(
    const bool & _arg)
  {
    this->halted = _arg;
    return *this;
  }
  Type & set__sto(
    const bool & _arg)
  {
    this->sto = _arg;
    return *this;
  }
  Type & set__server_on(
    const bool & _arg)
  {
    this->server_on = _arg;
    return *this;
  }
  Type & set__sw_x(
    const uint16_t & _arg)
  {
    this->sw_x = _arg;
    return *this;
  }
  Type & set__sw_y(
    const uint16_t & _arg)
  {
    this->sw_y = _arg;
    return *this;
  }
  Type & set__sw_z(
    const uint16_t & _arg)
  {
    this->sw_z = _arg;
    return *this;
  }
  Type & set__status_text(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status_text = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::msg::DriveStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::msg::DriveStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::msg::DriveStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::msg::DriveStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::msg::DriveStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::msg::DriveStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::msg::DriveStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::msg::DriveStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::msg::DriveStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::msg::DriveStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__msg__DriveStatus
    std::shared_ptr<servo_interfaces::msg::DriveStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__msg__DriveStatus
    std::shared_ptr<servo_interfaces::msg::DriveStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DriveStatus_ & other) const
  {
    if (this->servo_on != other.servo_on) {
      return false;
    }
    if (this->halted != other.halted) {
      return false;
    }
    if (this->sto != other.sto) {
      return false;
    }
    if (this->server_on != other.server_on) {
      return false;
    }
    if (this->sw_x != other.sw_x) {
      return false;
    }
    if (this->sw_y != other.sw_y) {
      return false;
    }
    if (this->sw_z != other.sw_z) {
      return false;
    }
    if (this->status_text != other.status_text) {
      return false;
    }
    return true;
  }
  bool operator!=(const DriveStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DriveStatus_

// alias to use template instance with default allocator
using DriveStatus =
  servo_interfaces::msg::DriveStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__STRUCT_HPP_
