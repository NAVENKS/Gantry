// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from servo_interfaces:srv/ValidateProgram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/srv/validate_program.hpp"


#ifndef SERVO_INTERFACES__SRV__DETAIL__VALIDATE_PROGRAM__TRAITS_HPP_
#define SERVO_INTERFACES__SRV__DETAIL__VALIDATE_PROGRAM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "servo_interfaces/srv/detail/validate_program__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace servo_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ValidateProgram_Request & msg,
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
  const ValidateProgram_Request & msg,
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

inline std::string to_yaml(const ValidateProgram_Request & msg, bool use_flow_style = false)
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
  const servo_interfaces::srv::ValidateProgram_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  servo_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use servo_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const servo_interfaces::srv::ValidateProgram_Request & msg)
{
  return servo_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<servo_interfaces::srv::ValidateProgram_Request>()
{
  return "servo_interfaces::srv::ValidateProgram_Request";
}

template<>
inline const char * name<servo_interfaces::srv::ValidateProgram_Request>()
{
  return "servo_interfaces/srv/ValidateProgram_Request";
}

template<>
struct has_fixed_size<servo_interfaces::srv::ValidateProgram_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<servo_interfaces::srv::ValidateProgram_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<servo_interfaces::srv::ValidateProgram_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace servo_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ValidateProgram_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: valid
  {
    out << "valid: ";
    rosidl_generator_traits::value_to_yaml(msg.valid, out);
    out << ", ";
  }

  // member: errors
  {
    if (msg.errors.size() == 0) {
      out << "errors: []";
    } else {
      out << "errors: [";
      size_t pending_items = msg.errors.size();
      for (auto item : msg.errors) {
        rosidl_generator_traits::value_to_yaml(item, out);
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
  const ValidateProgram_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "valid: ";
    rosidl_generator_traits::value_to_yaml(msg.valid, out);
    out << "\n";
  }

  // member: errors
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.errors.size() == 0) {
      out << "errors: []\n";
    } else {
      out << "errors:\n";
      for (auto item : msg.errors) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ValidateProgram_Response & msg, bool use_flow_style = false)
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
  const servo_interfaces::srv::ValidateProgram_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  servo_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use servo_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const servo_interfaces::srv::ValidateProgram_Response & msg)
{
  return servo_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<servo_interfaces::srv::ValidateProgram_Response>()
{
  return "servo_interfaces::srv::ValidateProgram_Response";
}

template<>
inline const char * name<servo_interfaces::srv::ValidateProgram_Response>()
{
  return "servo_interfaces/srv/ValidateProgram_Response";
}

template<>
struct has_fixed_size<servo_interfaces::srv::ValidateProgram_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<servo_interfaces::srv::ValidateProgram_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<servo_interfaces::srv::ValidateProgram_Response>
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
  const ValidateProgram_Event & msg,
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
  const ValidateProgram_Event & msg,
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

inline std::string to_yaml(const ValidateProgram_Event & msg, bool use_flow_style = false)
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
  const servo_interfaces::srv::ValidateProgram_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  servo_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use servo_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const servo_interfaces::srv::ValidateProgram_Event & msg)
{
  return servo_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<servo_interfaces::srv::ValidateProgram_Event>()
{
  return "servo_interfaces::srv::ValidateProgram_Event";
}

template<>
inline const char * name<servo_interfaces::srv::ValidateProgram_Event>()
{
  return "servo_interfaces/srv/ValidateProgram_Event";
}

template<>
struct has_fixed_size<servo_interfaces::srv::ValidateProgram_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<servo_interfaces::srv::ValidateProgram_Event>
  : std::integral_constant<bool, has_bounded_size<service_msgs::msg::ServiceEventInfo>::value && has_bounded_size<servo_interfaces::srv::ValidateProgram_Request>::value && has_bounded_size<servo_interfaces::srv::ValidateProgram_Response>::value> {};

template<>
struct is_message<servo_interfaces::srv::ValidateProgram_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<servo_interfaces::srv::ValidateProgram>()
{
  return "servo_interfaces::srv::ValidateProgram";
}

template<>
inline const char * name<servo_interfaces::srv::ValidateProgram>()
{
  return "servo_interfaces/srv/ValidateProgram";
}

template<>
struct has_fixed_size<servo_interfaces::srv::ValidateProgram>
  : std::integral_constant<
    bool,
    has_fixed_size<servo_interfaces::srv::ValidateProgram_Request>::value &&
    has_fixed_size<servo_interfaces::srv::ValidateProgram_Response>::value
  >
{
};

template<>
struct has_bounded_size<servo_interfaces::srv::ValidateProgram>
  : std::integral_constant<
    bool,
    has_bounded_size<servo_interfaces::srv::ValidateProgram_Request>::value &&
    has_bounded_size<servo_interfaces::srv::ValidateProgram_Response>::value
  >
{
};

template<>
struct is_service<servo_interfaces::srv::ValidateProgram>
  : std::true_type
{
};

template<>
struct is_service_request<servo_interfaces::srv::ValidateProgram_Request>
  : std::true_type
{
};

template<>
struct is_service_response<servo_interfaces::srv::ValidateProgram_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // SERVO_INTERFACES__SRV__DETAIL__VALIDATE_PROGRAM__TRAITS_HPP_
