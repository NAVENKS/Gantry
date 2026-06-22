// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from servo_interfaces:srv/ParseProgram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/srv/parse_program.hpp"


#ifndef SERVO_INTERFACES__SRV__DETAIL__PARSE_PROGRAM__TRAITS_HPP_
#define SERVO_INTERFACES__SRV__DETAIL__PARSE_PROGRAM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "servo_interfaces/srv/detail/parse_program__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace servo_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ParseProgram_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: ngc_text
  {
    out << "ngc_text: ";
    rosidl_generator_traits::value_to_yaml(msg.ngc_text, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ParseProgram_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: ngc_text
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ngc_text: ";
    rosidl_generator_traits::value_to_yaml(msg.ngc_text, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ParseProgram_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use servo_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const servo_interfaces::srv::ParseProgram_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  servo_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use servo_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const servo_interfaces::srv::ParseProgram_Request & msg)
{
  return servo_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<servo_interfaces::srv::ParseProgram_Request>()
{
  return "servo_interfaces::srv::ParseProgram_Request";
}

template<>
inline const char * name<servo_interfaces::srv::ParseProgram_Request>()
{
  return "servo_interfaces/srv/ParseProgram_Request";
}

template<>
struct has_fixed_size<servo_interfaces::srv::ParseProgram_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<servo_interfaces::srv::ParseProgram_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<servo_interfaces::srv::ParseProgram_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace servo_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ParseProgram_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: error_message
  {
    out << "error_message: ";
    rosidl_generator_traits::value_to_yaml(msg.error_message, out);
    out << ", ";
  }

  // member: program_json
  {
    out << "program_json: ";
    rosidl_generator_traits::value_to_yaml(msg.program_json, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ParseProgram_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: error_message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "error_message: ";
    rosidl_generator_traits::value_to_yaml(msg.error_message, out);
    out << "\n";
  }

  // member: program_json
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "program_json: ";
    rosidl_generator_traits::value_to_yaml(msg.program_json, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ParseProgram_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use servo_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const servo_interfaces::srv::ParseProgram_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  servo_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use servo_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const servo_interfaces::srv::ParseProgram_Response & msg)
{
  return servo_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<servo_interfaces::srv::ParseProgram_Response>()
{
  return "servo_interfaces::srv::ParseProgram_Response";
}

template<>
inline const char * name<servo_interfaces::srv::ParseProgram_Response>()
{
  return "servo_interfaces/srv/ParseProgram_Response";
}

template<>
struct has_fixed_size<servo_interfaces::srv::ParseProgram_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<servo_interfaces::srv::ParseProgram_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<servo_interfaces::srv::ParseProgram_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace servo_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ParseProgram_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ParseProgram_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ParseProgram_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use servo_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const servo_interfaces::srv::ParseProgram_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  servo_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use servo_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const servo_interfaces::srv::ParseProgram_Event & msg)
{
  return servo_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<servo_interfaces::srv::ParseProgram_Event>()
{
  return "servo_interfaces::srv::ParseProgram_Event";
}

template<>
inline const char * name<servo_interfaces::srv::ParseProgram_Event>()
{
  return "servo_interfaces/srv/ParseProgram_Event";
}

template<>
struct has_fixed_size<servo_interfaces::srv::ParseProgram_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<servo_interfaces::srv::ParseProgram_Event>
  : std::integral_constant<bool, has_bounded_size<service_msgs::msg::ServiceEventInfo>::value && has_bounded_size<servo_interfaces::srv::ParseProgram_Request>::value && has_bounded_size<servo_interfaces::srv::ParseProgram_Response>::value> {};

template<>
struct is_message<servo_interfaces::srv::ParseProgram_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<servo_interfaces::srv::ParseProgram>()
{
  return "servo_interfaces::srv::ParseProgram";
}

template<>
inline const char * name<servo_interfaces::srv::ParseProgram>()
{
  return "servo_interfaces/srv/ParseProgram";
}

template<>
struct has_fixed_size<servo_interfaces::srv::ParseProgram>
  : std::integral_constant<
    bool,
    has_fixed_size<servo_interfaces::srv::ParseProgram_Request>::value &&
    has_fixed_size<servo_interfaces::srv::ParseProgram_Response>::value
  >
{
};

template<>
struct has_bounded_size<servo_interfaces::srv::ParseProgram>
  : std::integral_constant<
    bool,
    has_bounded_size<servo_interfaces::srv::ParseProgram_Request>::value &&
    has_bounded_size<servo_interfaces::srv::ParseProgram_Response>::value
  >
{
};

template<>
struct is_service<servo_interfaces::srv::ParseProgram>
  : std::true_type
{
};

template<>
struct is_service_request<servo_interfaces::srv::ParseProgram_Request>
  : std::true_type
{
};

template<>
struct is_service_response<servo_interfaces::srv::ParseProgram_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // SERVO_INTERFACES__SRV__DETAIL__PARSE_PROGRAM__TRAITS_HPP_
