// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:msg/ProgramStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/program_status.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__BUILDER_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/msg/detail/program_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace msg
{

namespace builder
{

class Init_ProgramStatus_loop_iteration
{
public:
  explicit Init_ProgramStatus_loop_iteration(::servo_interfaces::msg::ProgramStatus & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::msg::ProgramStatus loop_iteration(::servo_interfaces::msg::ProgramStatus::_loop_iteration_type arg)
  {
    msg_.loop_iteration = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::msg::ProgramStatus msg_;
};

class Init_ProgramStatus_loop_depth
{
public:
  explicit Init_ProgramStatus_loop_depth(::servo_interfaces::msg::ProgramStatus & msg)
  : msg_(msg)
  {}
  Init_ProgramStatus_loop_iteration loop_depth(::servo_interfaces::msg::ProgramStatus::_loop_depth_type arg)
  {
    msg_.loop_depth = std::move(arg);
    return Init_ProgramStatus_loop_iteration(msg_);
  }

private:
  ::servo_interfaces::msg::ProgramStatus msg_;
};

class Init_ProgramStatus_line_index
{
public:
  explicit Init_ProgramStatus_line_index(::servo_interfaces::msg::ProgramStatus & msg)
  : msg_(msg)
  {}
  Init_ProgramStatus_loop_depth line_index(::servo_interfaces::msg::ProgramStatus::_line_index_type arg)
  {
    msg_.line_index = std::move(arg);
    return Init_ProgramStatus_loop_depth(msg_);
  }

private:
  ::servo_interfaces::msg::ProgramStatus msg_;
};

class Init_ProgramStatus_aborted
{
public:
  explicit Init_ProgramStatus_aborted(::servo_interfaces::msg::ProgramStatus & msg)
  : msg_(msg)
  {}
  Init_ProgramStatus_line_index aborted(::servo_interfaces::msg::ProgramStatus::_aborted_type arg)
  {
    msg_.aborted = std::move(arg);
    return Init_ProgramStatus_line_index(msg_);
  }

private:
  ::servo_interfaces::msg::ProgramStatus msg_;
};

class Init_ProgramStatus_running
{
public:
  Init_ProgramStatus_running()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ProgramStatus_aborted running(::servo_interfaces::msg::ProgramStatus::_running_type arg)
  {
    msg_.running = std::move(arg);
    return Init_ProgramStatus_aborted(msg_);
  }

private:
  ::servo_interfaces::msg::ProgramStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::msg::ProgramStatus>()
{
  return servo_interfaces::msg::builder::Init_ProgramStatus_running();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__BUILDER_HPP_
