// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from servo_interfaces:msg/DriveStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/drive_status.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__TRAITS_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "servo_interfaces/msg/detail/drive_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace servo_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const DriveStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: servo_on
  {
    out << "servo_on: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_on, out);
    out << ", ";
  }

  // member: halted
  {
    out << "halted: ";
    rosidl_generator_traits::value_to_yaml(msg.halted, out);
    out << ", ";
  }

  // member: sto
  {
    out << "sto: ";
    rosidl_generator_traits::value_to_yaml(msg.sto, out);
    out << ", ";
  }

  // member: server_on
  {
    out << "server_on: ";
    rosidl_generator_traits::value_to_yaml(msg.server_on, out);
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

  // member: status_text
  {
    out << "status_text: ";
    rosidl_generator_traits::value_to_yaml(msg.status_text, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DriveStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: servo_on
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo_on: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_on, out);
    out << "\n";
  }

  // member: halted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "halted: ";
    rosidl_generator_traits::value_to_yaml(msg.halted, out);
    out << "\n";
  }

  // member: sto
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sto: ";
    rosidl_generator_traits::value_to_yaml(msg.sto, out);
    out << "\n";
  }

  // member: server_on
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "server_on: ";
    rosidl_generator_traits::value_to_yaml(msg.server_on, out);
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

  // member: status_text
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status_text: ";
    rosidl_generator_traits::value_to_yaml(msg.status_text, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DriveStatus & msg, bool use_flow_style = false)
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
  const servo_interfaces::msg::DriveStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  servo_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use servo_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const servo_interfaces::msg::DriveStatus & msg)
{
  return servo_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<servo_interfaces::msg::DriveStatus>()
{
  return "servo_interfaces::msg::DriveStatus";
}

template<>
inline const char * name<servo_interfaces::msg::DriveStatus>()
{
  return "servo_interfaces/msg/DriveStatus";
}

template<>
struct has_fixed_size<servo_interfaces::msg::DriveStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<servo_interfaces::msg::DriveStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<servo_interfaces::msg::DriveStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__TRAITS_HPP_
