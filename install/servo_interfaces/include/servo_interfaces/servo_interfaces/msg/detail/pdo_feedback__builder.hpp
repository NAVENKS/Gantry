// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:msg/PdoFeedback.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/pdo_feedback.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__PDO_FEEDBACK__BUILDER_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__PDO_FEEDBACK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/msg/detail/pdo_feedback__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace msg
{

namespace builder
{

class Init_PdoFeedback_vel_z
{
public:
  explicit Init_PdoFeedback_vel_z(::servo_interfaces::msg::PdoFeedback & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::msg::PdoFeedback vel_z(::servo_interfaces::msg::PdoFeedback::_vel_z_type arg)
  {
    msg_.vel_z = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::msg::PdoFeedback msg_;
};

class Init_PdoFeedback_pos_z
{
public:
  explicit Init_PdoFeedback_pos_z(::servo_interfaces::msg::PdoFeedback & msg)
  : msg_(msg)
  {}
  Init_PdoFeedback_vel_z pos_z(::servo_interfaces::msg::PdoFeedback::_pos_z_type arg)
  {
    msg_.pos_z = std::move(arg);
    return Init_PdoFeedback_vel_z(msg_);
  }

private:
  ::servo_interfaces::msg::PdoFeedback msg_;
};

class Init_PdoFeedback_sw_z
{
public:
  explicit Init_PdoFeedback_sw_z(::servo_interfaces::msg::PdoFeedback & msg)
  : msg_(msg)
  {}
  Init_PdoFeedback_pos_z sw_z(::servo_interfaces::msg::PdoFeedback::_sw_z_type arg)
  {
    msg_.sw_z = std::move(arg);
    return Init_PdoFeedback_pos_z(msg_);
  }

private:
  ::servo_interfaces::msg::PdoFeedback msg_;
};

class Init_PdoFeedback_vel_y
{
public:
  explicit Init_PdoFeedback_vel_y(::servo_interfaces::msg::PdoFeedback & msg)
  : msg_(msg)
  {}
  Init_PdoFeedback_sw_z vel_y(::servo_interfaces::msg::PdoFeedback::_vel_y_type arg)
  {
    msg_.vel_y = std::move(arg);
    return Init_PdoFeedback_sw_z(msg_);
  }

private:
  ::servo_interfaces::msg::PdoFeedback msg_;
};

class Init_PdoFeedback_pos_y
{
public:
  explicit Init_PdoFeedback_pos_y(::servo_interfaces::msg::PdoFeedback & msg)
  : msg_(msg)
  {}
  Init_PdoFeedback_vel_y pos_y(::servo_interfaces::msg::PdoFeedback::_pos_y_type arg)
  {
    msg_.pos_y = std::move(arg);
    return Init_PdoFeedback_vel_y(msg_);
  }

private:
  ::servo_interfaces::msg::PdoFeedback msg_;
};

class Init_PdoFeedback_sw_y
{
public:
  explicit Init_PdoFeedback_sw_y(::servo_interfaces::msg::PdoFeedback & msg)
  : msg_(msg)
  {}
  Init_PdoFeedback_pos_y sw_y(::servo_interfaces::msg::PdoFeedback::_sw_y_type arg)
  {
    msg_.sw_y = std::move(arg);
    return Init_PdoFeedback_pos_y(msg_);
  }

private:
  ::servo_interfaces::msg::PdoFeedback msg_;
};

class Init_PdoFeedback_vel_x
{
public:
  explicit Init_PdoFeedback_vel_x(::servo_interfaces::msg::PdoFeedback & msg)
  : msg_(msg)
  {}
  Init_PdoFeedback_sw_y vel_x(::servo_interfaces::msg::PdoFeedback::_vel_x_type arg)
  {
    msg_.vel_x = std::move(arg);
    return Init_PdoFeedback_sw_y(msg_);
  }

private:
  ::servo_interfaces::msg::PdoFeedback msg_;
};

class Init_PdoFeedback_pos_x
{
public:
  explicit Init_PdoFeedback_pos_x(::servo_interfaces::msg::PdoFeedback & msg)
  : msg_(msg)
  {}
  Init_PdoFeedback_vel_x pos_x(::servo_interfaces::msg::PdoFeedback::_pos_x_type arg)
  {
    msg_.pos_x = std::move(arg);
    return Init_PdoFeedback_vel_x(msg_);
  }

private:
  ::servo_interfaces::msg::PdoFeedback msg_;
};

class Init_PdoFeedback_sw_x
{
public:
  explicit Init_PdoFeedback_sw_x(::servo_interfaces::msg::PdoFeedback & msg)
  : msg_(msg)
  {}
  Init_PdoFeedback_pos_x sw_x(::servo_interfaces::msg::PdoFeedback::_sw_x_type arg)
  {
    msg_.sw_x = std::move(arg);
    return Init_PdoFeedback_pos_x(msg_);
  }

private:
  ::servo_interfaces::msg::PdoFeedback msg_;
};

class Init_PdoFeedback_stamp
{
public:
  Init_PdoFeedback_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PdoFeedback_sw_x stamp(::servo_interfaces::msg::PdoFeedback::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_PdoFeedback_sw_x(msg_);
  }

private:
  ::servo_interfaces::msg::PdoFeedback msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::msg::PdoFeedback>()
{
  return servo_interfaces::msg::builder::Init_PdoFeedback_stamp();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__MSG__DETAIL__PDO_FEEDBACK__BUILDER_HPP_
