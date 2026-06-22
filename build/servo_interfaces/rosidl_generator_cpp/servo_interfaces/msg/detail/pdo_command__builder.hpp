// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:msg/PdoCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/pdo_command.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__BUILDER_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/msg/detail/pdo_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace msg
{

namespace builder
{

class Init_PdoCommand_pos_z
{
public:
  explicit Init_PdoCommand_pos_z(::servo_interfaces::msg::PdoCommand & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::msg::PdoCommand pos_z(::servo_interfaces::msg::PdoCommand::_pos_z_type arg)
  {
    msg_.pos_z = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::msg::PdoCommand msg_;
};

class Init_PdoCommand_cw_z
{
public:
  explicit Init_PdoCommand_cw_z(::servo_interfaces::msg::PdoCommand & msg)
  : msg_(msg)
  {}
  Init_PdoCommand_pos_z cw_z(::servo_interfaces::msg::PdoCommand::_cw_z_type arg)
  {
    msg_.cw_z = std::move(arg);
    return Init_PdoCommand_pos_z(msg_);
  }

private:
  ::servo_interfaces::msg::PdoCommand msg_;
};

class Init_PdoCommand_pos_y
{
public:
  explicit Init_PdoCommand_pos_y(::servo_interfaces::msg::PdoCommand & msg)
  : msg_(msg)
  {}
  Init_PdoCommand_cw_z pos_y(::servo_interfaces::msg::PdoCommand::_pos_y_type arg)
  {
    msg_.pos_y = std::move(arg);
    return Init_PdoCommand_cw_z(msg_);
  }

private:
  ::servo_interfaces::msg::PdoCommand msg_;
};

class Init_PdoCommand_cw_y
{
public:
  explicit Init_PdoCommand_cw_y(::servo_interfaces::msg::PdoCommand & msg)
  : msg_(msg)
  {}
  Init_PdoCommand_pos_y cw_y(::servo_interfaces::msg::PdoCommand::_cw_y_type arg)
  {
    msg_.cw_y = std::move(arg);
    return Init_PdoCommand_pos_y(msg_);
  }

private:
  ::servo_interfaces::msg::PdoCommand msg_;
};

class Init_PdoCommand_pos_x
{
public:
  explicit Init_PdoCommand_pos_x(::servo_interfaces::msg::PdoCommand & msg)
  : msg_(msg)
  {}
  Init_PdoCommand_cw_y pos_x(::servo_interfaces::msg::PdoCommand::_pos_x_type arg)
  {
    msg_.pos_x = std::move(arg);
    return Init_PdoCommand_cw_y(msg_);
  }

private:
  ::servo_interfaces::msg::PdoCommand msg_;
};

class Init_PdoCommand_cw_x
{
public:
  Init_PdoCommand_cw_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PdoCommand_pos_x cw_x(::servo_interfaces::msg::PdoCommand::_cw_x_type arg)
  {
    msg_.cw_x = std::move(arg);
    return Init_PdoCommand_pos_x(msg_);
  }

private:
  ::servo_interfaces::msg::PdoCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::msg::PdoCommand>()
{
  return servo_interfaces::msg::builder::Init_PdoCommand_cw_x();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__BUILDER_HPP_
