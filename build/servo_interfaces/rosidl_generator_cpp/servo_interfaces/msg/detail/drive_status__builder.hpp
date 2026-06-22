// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:msg/DriveStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/drive_status.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__BUILDER_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/msg/detail/drive_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace msg
{

namespace builder
{

class Init_DriveStatus_status_text
{
public:
  explicit Init_DriveStatus_status_text(::servo_interfaces::msg::DriveStatus & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::msg::DriveStatus status_text(::servo_interfaces::msg::DriveStatus::_status_text_type arg)
  {
    msg_.status_text = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::msg::DriveStatus msg_;
};

class Init_DriveStatus_sw_z
{
public:
  explicit Init_DriveStatus_sw_z(::servo_interfaces::msg::DriveStatus & msg)
  : msg_(msg)
  {}
  Init_DriveStatus_status_text sw_z(::servo_interfaces::msg::DriveStatus::_sw_z_type arg)
  {
    msg_.sw_z = std::move(arg);
    return Init_DriveStatus_status_text(msg_);
  }

private:
  ::servo_interfaces::msg::DriveStatus msg_;
};

class Init_DriveStatus_sw_y
{
public:
  explicit Init_DriveStatus_sw_y(::servo_interfaces::msg::DriveStatus & msg)
  : msg_(msg)
  {}
  Init_DriveStatus_sw_z sw_y(::servo_interfaces::msg::DriveStatus::_sw_y_type arg)
  {
    msg_.sw_y = std::move(arg);
    return Init_DriveStatus_sw_z(msg_);
  }

private:
  ::servo_interfaces::msg::DriveStatus msg_;
};

class Init_DriveStatus_sw_x
{
public:
  explicit Init_DriveStatus_sw_x(::servo_interfaces::msg::DriveStatus & msg)
  : msg_(msg)
  {}
  Init_DriveStatus_sw_y sw_x(::servo_interfaces::msg::DriveStatus::_sw_x_type arg)
  {
    msg_.sw_x = std::move(arg);
    return Init_DriveStatus_sw_y(msg_);
  }

private:
  ::servo_interfaces::msg::DriveStatus msg_;
};

class Init_DriveStatus_server_on
{
public:
  explicit Init_DriveStatus_server_on(::servo_interfaces::msg::DriveStatus & msg)
  : msg_(msg)
  {}
  Init_DriveStatus_sw_x server_on(::servo_interfaces::msg::DriveStatus::_server_on_type arg)
  {
    msg_.server_on = std::move(arg);
    return Init_DriveStatus_sw_x(msg_);
  }

private:
  ::servo_interfaces::msg::DriveStatus msg_;
};

class Init_DriveStatus_sto
{
public:
  explicit Init_DriveStatus_sto(::servo_interfaces::msg::DriveStatus & msg)
  : msg_(msg)
  {}
  Init_DriveStatus_server_on sto(::servo_interfaces::msg::DriveStatus::_sto_type arg)
  {
    msg_.sto = std::move(arg);
    return Init_DriveStatus_server_on(msg_);
  }

private:
  ::servo_interfaces::msg::DriveStatus msg_;
};

class Init_DriveStatus_halted
{
public:
  explicit Init_DriveStatus_halted(::servo_interfaces::msg::DriveStatus & msg)
  : msg_(msg)
  {}
  Init_DriveStatus_sto halted(::servo_interfaces::msg::DriveStatus::_halted_type arg)
  {
    msg_.halted = std::move(arg);
    return Init_DriveStatus_sto(msg_);
  }

private:
  ::servo_interfaces::msg::DriveStatus msg_;
};

class Init_DriveStatus_servo_on
{
public:
  Init_DriveStatus_servo_on()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DriveStatus_halted servo_on(::servo_interfaces::msg::DriveStatus::_servo_on_type arg)
  {
    msg_.servo_on = std::move(arg);
    return Init_DriveStatus_halted(msg_);
  }

private:
  ::servo_interfaces::msg::DriveStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::msg::DriveStatus>()
{
  return servo_interfaces::msg::builder::Init_DriveStatus_servo_on();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__BUILDER_HPP_
