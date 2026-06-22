// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from servo_interfaces:msg/ProgramStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/program_status.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__STRUCT_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__servo_interfaces__msg__ProgramStatus __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__msg__ProgramStatus __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ProgramStatus_
{
  using Type = ProgramStatus_<ContainerAllocator>;

  explicit ProgramStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->running = false;
      this->aborted = false;
      this->line_index = 0l;
      this->loop_depth = 0l;
      this->loop_iteration = 0l;
    }
  }

  explicit ProgramStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->running = false;
      this->aborted = false;
      this->line_index = 0l;
      this->loop_depth = 0l;
      this->loop_iteration = 0l;
    }
  }

  // field types and members
  using _running_type =
    bool;
  _running_type running;
  using _aborted_type =
    bool;
  _aborted_type aborted;
  using _line_index_type =
    int32_t;
  _line_index_type line_index;
  using _loop_depth_type =
    int32_t;
  _loop_depth_type loop_depth;
  using _loop_iteration_type =
    int32_t;
  _loop_iteration_type loop_iteration;

  // setters for named parameter idiom
  Type & set__running(
    const bool & _arg)
  {
    this->running = _arg;
    return *this;
  }
  Type & set__aborted(
    const bool & _arg)
  {
    this->aborted = _arg;
    return *this;
  }
  Type & set__line_index(
    const int32_t & _arg)
  {
    this->line_index = _arg;
    return *this;
  }
  Type & set__loop_depth(
    const int32_t & _arg)
  {
    this->loop_depth = _arg;
    return *this;
  }
  Type & set__loop_iteration(
    const int32_t & _arg)
  {
    this->loop_iteration = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::msg::ProgramStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::msg::ProgramStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::msg::ProgramStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::msg::ProgramStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::msg::ProgramStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::msg::ProgramStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::msg::ProgramStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::msg::ProgramStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::msg::ProgramStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::msg::ProgramStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__msg__ProgramStatus
    std::shared_ptr<servo_interfaces::msg::ProgramStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__msg__ProgramStatus
    std::shared_ptr<servo_interfaces::msg::ProgramStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProgramStatus_ & other) const
  {
    if (this->running != other.running) {
      return false;
    }
    if (this->aborted != other.aborted) {
      return false;
    }
    if (this->line_index != other.line_index) {
      return false;
    }
    if (this->loop_depth != other.loop_depth) {
      return false;
    }
    if (this->loop_iteration != other.loop_iteration) {
      return false;
    }
    return true;
  }
  bool operator!=(const ProgramStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProgramStatus_

// alias to use template instance with default allocator
using ProgramStatus =
  servo_interfaces::msg::ProgramStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__STRUCT_HPP_
