// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from servo_interfaces:msg/ProgramStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/program_status.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__TRAITS_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "servo_interfaces/msg/detail/program_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace servo_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const ProgramStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: running
  {
    out << "running: ";
    rosidl_generator_traits::value_to_yaml(msg.running, out);
    out << ", ";
  }

  // member: aborted
  {
    out << "aborted: ";
    rosidl_generator_traits::value_to_yaml(msg.aborted, out);
    out << ", ";
  }

  // member: line_index
  {
    out << "line_index: ";
    rosidl_generator_traits::value_to_yaml(msg.line_index, out);
    out << ", ";
  }

  // member: loop_depth
  {
    out << "loop_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.loop_depth, out);
    out << ", ";
  }

  // member: loop_iteration
  {
    out << "loop_iteration: ";
    rosidl_generator_traits::value_to_yaml(msg.loop_iteration, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ProgramStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: running
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "running: ";
    rosidl_generator_traits::value_to_yaml(msg.running, out);
    out << "\n";
  }

  // member: aborted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "aborted: ";
    rosidl_generator_traits::value_to_yaml(msg.aborted, out);
    out << "\n";
  }

  // member: line_index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "line_index: ";
    rosidl_generator_traits::value_to_yaml(msg.line_index, out);
    out << "\n";
  }

  // member: loop_depth
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "loop_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.loop_depth, out);
    out << "\n";
  }

  // member: loop_iteration
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "loop_iteration: ";
    rosidl_generator_traits::value_to_yaml(msg.loop_iteration, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ProgramStatus & msg, bool use_flow_style = false)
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
  const servo_interfaces::msg::ProgramStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  servo_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use servo_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const servo_interfaces::msg::ProgramStatus & msg)
{
  return servo_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<servo_interfaces::msg::ProgramStatus>()
{
  return "servo_interfaces::msg::ProgramStatus";
}

template<>
inline const char * name<servo_interfaces::msg::ProgramStatus>()
{
  return "servo_interfaces/msg/ProgramStatus";
}

template<>
struct has_fixed_size<servo_interfaces::msg::ProgramStatus>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<servo_interfaces::msg::ProgramStatus>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<servo_interfaces::msg::ProgramStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__TRAITS_HPP_
