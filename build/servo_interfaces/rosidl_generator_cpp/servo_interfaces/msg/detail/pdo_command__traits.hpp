// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from servo_interfaces:msg/PdoCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/pdo_command.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__TRAITS_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "servo_interfaces/msg/detail/pdo_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace servo_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const PdoCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: cw_x
  {
    out << "cw_x: ";
    rosidl_generator_traits::value_to_yaml(msg.cw_x, out);
    out << ", ";
  }

  // member: pos_x
  {
    out << "pos_x: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_x, out);
    out << ", ";
  }

  // member: cw_y
  {
    out << "cw_y: ";
    rosidl_generator_traits::value_to_yaml(msg.cw_y, out);
    out << ", ";
  }

  // member: pos_y
  {
    out << "pos_y: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_y, out);
    out << ", ";
  }

  // member: cw_z
  {
    out << "cw_z: ";
    rosidl_generator_traits::value_to_yaml(msg.cw_z, out);
    out << ", ";
  }

  // member: pos_z
  {
    out << "pos_z: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_z, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PdoCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: cw_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cw_x: ";
    rosidl_generator_traits::value_to_yaml(msg.cw_x, out);
    out << "\n";
  }

  // member: pos_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pos_x: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_x, out);
    out << "\n";
  }

  // member: cw_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cw_y: ";
    rosidl_generator_traits::value_to_yaml(msg.cw_y, out);
    out << "\n";
  }

  // member: pos_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pos_y: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_y, out);
    out << "\n";
  }

  // member: cw_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cw_z: ";
    rosidl_generator_traits::value_to_yaml(msg.cw_z, out);
    out << "\n";
  }

  // member: pos_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pos_z: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_z, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PdoCommand & msg, bool use_flow_style = false)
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
  const servo_interfaces::msg::PdoCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  servo_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use servo_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const servo_interfaces::msg::PdoCommand & msg)
{
  return servo_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<servo_interfaces::msg::PdoCommand>()
{
  return "servo_interfaces::msg::PdoCommand";
}

template<>
inline const char * name<servo_interfaces::msg::PdoCommand>()
{
  return "servo_interfaces/msg/PdoCommand";
}

template<>
struct has_fixed_size<servo_interfaces::msg::PdoCommand>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<servo_interfaces::msg::PdoCommand>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<servo_interfaces::msg::PdoCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__TRAITS_HPP_
