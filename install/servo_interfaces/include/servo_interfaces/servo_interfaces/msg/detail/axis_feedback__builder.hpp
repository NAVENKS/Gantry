// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:msg/AxisFeedback.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/axis_feedback.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__BUILDER_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/msg/detail/axis_feedback__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace msg
{

namespace builder
{

class Init_AxisFeedback_any_moving
{
public:
  explicit Init_AxisFeedback_any_moving(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::msg::AxisFeedback any_moving(::servo_interfaces::msg::AxisFeedback::_any_moving_type arg)
  {
    msg_.any_moving = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_moving_z
{
public:
  explicit Init_AxisFeedback_moving_z(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_any_moving moving_z(::servo_interfaces::msg::AxisFeedback::_moving_z_type arg)
  {
    msg_.moving_z = std::move(arg);
    return Init_AxisFeedback_any_moving(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_moving_y
{
public:
  explicit Init_AxisFeedback_moving_y(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_moving_z moving_y(::servo_interfaces::msg::AxisFeedback::_moving_y_type arg)
  {
    msg_.moving_y = std::move(arg);
    return Init_AxisFeedback_moving_z(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_moving_x
{
public:
  explicit Init_AxisFeedback_moving_x(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_moving_y moving_x(::servo_interfaces::msg::AxisFeedback::_moving_x_type arg)
  {
    msg_.moving_x = std::move(arg);
    return Init_AxisFeedback_moving_y(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_sw_z
{
public:
  explicit Init_AxisFeedback_sw_z(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_moving_x sw_z(::servo_interfaces::msg::AxisFeedback::_sw_z_type arg)
  {
    msg_.sw_z = std::move(arg);
    return Init_AxisFeedback_moving_x(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_sw_y
{
public:
  explicit Init_AxisFeedback_sw_y(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_sw_z sw_y(::servo_interfaces::msg::AxisFeedback::_sw_y_type arg)
  {
    msg_.sw_y = std::move(arg);
    return Init_AxisFeedback_sw_z(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_sw_x
{
public:
  explicit Init_AxisFeedback_sw_x(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_sw_y sw_x(::servo_interfaces::msg::AxisFeedback::_sw_x_type arg)
  {
    msg_.sw_x = std::move(arg);
    return Init_AxisFeedback_sw_y(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_vel_z_cnt_s
{
public:
  explicit Init_AxisFeedback_vel_z_cnt_s(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_sw_x vel_z_cnt_s(::servo_interfaces::msg::AxisFeedback::_vel_z_cnt_s_type arg)
  {
    msg_.vel_z_cnt_s = std::move(arg);
    return Init_AxisFeedback_sw_x(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_vel_y_cnt_s
{
public:
  explicit Init_AxisFeedback_vel_y_cnt_s(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_vel_z_cnt_s vel_y_cnt_s(::servo_interfaces::msg::AxisFeedback::_vel_y_cnt_s_type arg)
  {
    msg_.vel_y_cnt_s = std::move(arg);
    return Init_AxisFeedback_vel_z_cnt_s(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_vel_x_cnt_s
{
public:
  explicit Init_AxisFeedback_vel_x_cnt_s(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_vel_y_cnt_s vel_x_cnt_s(::servo_interfaces::msg::AxisFeedback::_vel_x_cnt_s_type arg)
  {
    msg_.vel_x_cnt_s = std::move(arg);
    return Init_AxisFeedback_vel_y_cnt_s(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_vel_z_mm_s
{
public:
  explicit Init_AxisFeedback_vel_z_mm_s(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_vel_x_cnt_s vel_z_mm_s(::servo_interfaces::msg::AxisFeedback::_vel_z_mm_s_type arg)
  {
    msg_.vel_z_mm_s = std::move(arg);
    return Init_AxisFeedback_vel_x_cnt_s(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_vel_y_mm_s
{
public:
  explicit Init_AxisFeedback_vel_y_mm_s(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_vel_z_mm_s vel_y_mm_s(::servo_interfaces::msg::AxisFeedback::_vel_y_mm_s_type arg)
  {
    msg_.vel_y_mm_s = std::move(arg);
    return Init_AxisFeedback_vel_z_mm_s(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_vel_x_mm_s
{
public:
  explicit Init_AxisFeedback_vel_x_mm_s(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_vel_y_mm_s vel_x_mm_s(::servo_interfaces::msg::AxisFeedback::_vel_x_mm_s_type arg)
  {
    msg_.vel_x_mm_s = std::move(arg);
    return Init_AxisFeedback_vel_y_mm_s(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_enc_z
{
public:
  explicit Init_AxisFeedback_enc_z(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_vel_x_mm_s enc_z(::servo_interfaces::msg::AxisFeedback::_enc_z_type arg)
  {
    msg_.enc_z = std::move(arg);
    return Init_AxisFeedback_vel_x_mm_s(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_enc_y
{
public:
  explicit Init_AxisFeedback_enc_y(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_enc_z enc_y(::servo_interfaces::msg::AxisFeedback::_enc_y_type arg)
  {
    msg_.enc_y = std::move(arg);
    return Init_AxisFeedback_enc_z(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_enc_x
{
public:
  explicit Init_AxisFeedback_enc_x(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_enc_y enc_x(::servo_interfaces::msg::AxisFeedback::_enc_x_type arg)
  {
    msg_.enc_x = std::move(arg);
    return Init_AxisFeedback_enc_y(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_pos_z_mm
{
public:
  explicit Init_AxisFeedback_pos_z_mm(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_enc_x pos_z_mm(::servo_interfaces::msg::AxisFeedback::_pos_z_mm_type arg)
  {
    msg_.pos_z_mm = std::move(arg);
    return Init_AxisFeedback_enc_x(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_pos_y_mm
{
public:
  explicit Init_AxisFeedback_pos_y_mm(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_pos_z_mm pos_y_mm(::servo_interfaces::msg::AxisFeedback::_pos_y_mm_type arg)
  {
    msg_.pos_y_mm = std::move(arg);
    return Init_AxisFeedback_pos_z_mm(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_pos_x_mm
{
public:
  explicit Init_AxisFeedback_pos_x_mm(::servo_interfaces::msg::AxisFeedback & msg)
  : msg_(msg)
  {}
  Init_AxisFeedback_pos_y_mm pos_x_mm(::servo_interfaces::msg::AxisFeedback::_pos_x_mm_type arg)
  {
    msg_.pos_x_mm = std::move(arg);
    return Init_AxisFeedback_pos_y_mm(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

class Init_AxisFeedback_stamp
{
public:
  Init_AxisFeedback_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AxisFeedback_pos_x_mm stamp(::servo_interfaces::msg::AxisFeedback::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_AxisFeedback_pos_x_mm(msg_);
  }

private:
  ::servo_interfaces::msg::AxisFeedback msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::msg::AxisFeedback>()
{
  return servo_interfaces::msg::builder::Init_AxisFeedback_stamp();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__BUILDER_HPP_
