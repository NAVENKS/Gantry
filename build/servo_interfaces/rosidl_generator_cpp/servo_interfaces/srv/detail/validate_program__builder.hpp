// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:srv/ValidateProgram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/srv/validate_program.hpp"


#ifndef SERVO_INTERFACES__SRV__DETAIL__VALIDATE_PROGRAM__BUILDER_HPP_
#define SERVO_INTERFACES__SRV__DETAIL__VALIDATE_PROGRAM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/srv/detail/validate_program__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_ValidateProgram_Request_ngc_text
{
public:
  Init_ValidateProgram_Request_ngc_text()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::servo_interfaces::srv::ValidateProgram_Request ngc_text(::servo_interfaces::srv::ValidateProgram_Request::_ngc_text_type arg)
  {
    msg_.ngc_text = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::ValidateProgram_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::ValidateProgram_Request>()
{
  return servo_interfaces::srv::builder::Init_ValidateProgram_Request_ngc_text();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_ValidateProgram_Response_errors
{
public:
  explicit Init_ValidateProgram_Response_errors(::servo_interfaces::srv::ValidateProgram_Response & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::ValidateProgram_Response errors(::servo_interfaces::srv::ValidateProgram_Response::_errors_type arg)
  {
    msg_.errors = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::ValidateProgram_Response msg_;
};

class Init_ValidateProgram_Response_valid
{
public:
  Init_ValidateProgram_Response_valid()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ValidateProgram_Response_errors valid(::servo_interfaces::srv::ValidateProgram_Response::_valid_type arg)
  {
    msg_.valid = std::move(arg);
    return Init_ValidateProgram_Response_errors(msg_);
  }

private:
  ::servo_interfaces::srv::ValidateProgram_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::ValidateProgram_Response>()
{
  return servo_interfaces::srv::builder::Init_ValidateProgram_Response_valid();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_ValidateProgram_Event_response
{
public:
  explicit Init_ValidateProgram_Event_response(::servo_interfaces::srv::ValidateProgram_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::ValidateProgram_Event response(::servo_interfaces::srv::ValidateProgram_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::ValidateProgram_Event msg_;
};

class Init_ValidateProgram_Event_request
{
public:
  explicit Init_ValidateProgram_Event_request(::servo_interfaces::srv::ValidateProgram_Event & msg)
  : msg_(msg)
  {}
  Init_ValidateProgram_Event_response request(::servo_interfaces::srv::ValidateProgram_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ValidateProgram_Event_response(msg_);
  }

private:
  ::servo_interfaces::srv::ValidateProgram_Event msg_;
};

class Init_ValidateProgram_Event_info
{
public:
  Init_ValidateProgram_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ValidateProgram_Event_request info(::servo_interfaces::srv::ValidateProgram_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ValidateProgram_Event_request(msg_);
  }

private:
  ::servo_interfaces::srv::ValidateProgram_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::ValidateProgram_Event>()
{
  return servo_interfaces::srv::builder::Init_ValidateProgram_Event_info();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__SRV__DETAIL__VALIDATE_PROGRAM__BUILDER_HPP_
