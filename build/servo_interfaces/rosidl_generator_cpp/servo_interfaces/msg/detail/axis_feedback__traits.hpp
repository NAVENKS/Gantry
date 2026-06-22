// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from servo_interfaces:msg/AxisFeedback.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/axis_feedback.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__TRAITS_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "servo_interfaces/msg/detail/axis_feedback__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace servo_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const AxisFeedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: pos_x_mm
  {
    out << "pos_x_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_x_mm, out);
    out << ", ";
  }

  // member: pos_y_mm
  {
    out << "pos_y_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_y_mm, out);
    out << ", ";
  }

  // member: pos_z_mm
  {
    out << "pos_z_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_z_mm, out);
    out << ", ";
  }

  // member: enc_x
  {
    out << "enc_x: ";
    rosidl_generator_traits::value_to_yaml(msg.enc_x, out);
    out << ", ";
  }

  // member: enc_y
  {
    out << "enc_y: ";
    rosidl_generator_traits::value_to_yaml(msg.enc_y, out);
    out << ", ";
  }

  // member: enc_z
  {
    out << "enc_z: ";
    rosidl_generator_traits::value_to_yaml(msg.enc_z, out);
    out << ", ";
  }

  // member: vel_x_mm_s
  {
    out << "vel_x_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_x_mm_s, out);
    out << ", ";
  }

  // member: vel_y_mm_s
  {
    out << "vel_y_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_y_mm_s, out);
    out << ", ";
  }

  // member: vel_z_mm_s
  {
    out << "vel_z_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_z_mm_s, out);
    out << ", ";
  }

  // member: vel_x_cnt_s
  {
    out << "vel_x_cnt_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_x_cnt_s, out);
    out << ", ";
  }

  // member: vel_y_cnt_s
  {
    out << "vel_y_cnt_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_y_cnt_s, out);
    out << ", ";
  }

  // member: vel_z_cnt_s
  {
    out << "vel_z_cnt_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_z_cnt_s, out);
    out << ", ";
  }

  // member: sw_x
  {
    out << "sw_x: ";
    rosidl_generator_traits::value_to_yaml(msg.sw_x, out);
    out << ", ";
  }

  // member: sw_y
  {
    out << "sw_y: ";
    rosidl_generator_traits::value_to_yaml(msg.sw_y, out);
    out << ", ";
  }

  // member: sw_z
  {
    out << "sw_z: ";
    rosidl_generator_traits::value_to_yaml(msg.sw_z, out);
    out << ", ";
  }

  // member: moving_x
  {
    out << "moving_x: ";
    rosidl_generator_traits::value_to_yaml(msg.moving_x, out);
    out << ", ";
  }

  // member: moving_y
  {
    out << "moving_y: ";
    rosidl_generator_traits::value_to_yaml(msg.moving_y, out);
    out << ", ";
  }

  // member: moving_z
  {
    out << "moving_z: ";
    rosidl_generator_traits::value_to_yaml(msg.moving_z, out);
    out << ", ";
  }

  // member: any_moving
  {
    out << "any_moving: ";
    rosidl_generator_traits::value_to_yaml(msg.any_moving, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const AxisFeedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }

  // member: pos_x_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pos_x_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_x_mm, out);
    out << "\n";
  }

  // member: pos_y_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pos_y_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_y_mm, out);
    out << "\n";
  }

  // member: pos_z_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pos_z_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_z_mm, out);
    out << "\n";
  }

  // member: enc_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "enc_x: ";
    rosidl_generator_traits::value_to_yaml(msg.enc_x, out);
    out << "\n";
  }

  // member: enc_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "enc_y: ";
    rosidl_generator_traits::value_to_yaml(msg.enc_y, out);
    out << "\n";
  }

  // member: enc_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "enc_z: ";
    rosidl_generator_traits::value_to_yaml(msg.enc_z, out);
    out << "\n";
  }

  // member: vel_x_mm_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_x_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_x_mm_s, out);
    out << "\n";
  }

  // member: vel_y_mm_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_y_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_y_mm_s, out);
    out << "\n";
  }

  // member: vel_z_mm_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_z_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_z_mm_s, out);
    out << "\n";
  }

  // member: vel_x_cnt_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_x_cnt_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_x_cnt_s, out);
    out << "\n";
  }

  // member: vel_y_cnt_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_y_cnt_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_y_cnt_s, out);
    out << "\n";
  }

  // member: vel_z_cnt_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_z_cnt_s: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_z_cnt_s, out);
    out << "\n";
  }

  // member: sw_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sw_x: ";
    rosidl_generator_traits::value_to_yaml(msg.sw_x, out);
    out << "\n";
  }

  // member: sw_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sw_y: ";
    rosidl_generator_traits::value_to_yaml(msg.sw_y, out);
    out << "\n";
  }

  // member: sw_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sw_z: ";
    rosidl_generator_traits::value_to_yaml(msg.sw_z, out);
    out << "\n";
  }

  // member: moving_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "moving_x: ";
    rosidl_generator_traits::value_to_yaml(msg.moving_x, out);
    out << "\n";
  }

  // member: moving_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "moving_y: ";
    rosidl_generator_traits::value_to_yaml(msg.moving_y, out);
    out << "\n";
  }

  // member: moving_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "moving_z: ";
    rosidl_generator_traits::value_to_yaml(msg.moving_z, out);
    out << "\n";
  }

  // member: any_moving
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "any_moving: ";
    rosidl_generator_traits::value_to_yaml(msg.any_moving, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const AxisFeedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace servo_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use servo_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const servo_interfaces::msg::AxisFeedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  servo_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use servo_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const servo_interfaces::msg::AxisFeedback & msg)
{
  return servo_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<servo_interfaces::msg::AxisFeedback>()
{
  return "servo_interfaces::msg::AxisFeedback";
}

template<>
inline const char * name<servo_interfaces::msg::AxisFeedback>()
{
  return "servo_interfaces/msg/AxisFeedback";
}

template<>
struct has_fixed_size<servo_interfaces::msg::AxisFeedback>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<servo_interfaces::msg::AxisFeedback>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<servo_interfaces::msg::AxisFeedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__TRAITS_HPP_
