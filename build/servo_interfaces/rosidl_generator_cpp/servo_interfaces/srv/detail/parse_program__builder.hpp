// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:srv/ParseProgram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/srv/parse_program.hpp"


#ifndef SERVO_INTERFACES__SRV__DETAIL__PARSE_PROGRAM__BUILDER_HPP_
#define SERVO_INTERFACES__SRV__DETAIL__PARSE_PROGRAM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/srv/detail/parse_program__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_ParseProgram_Request_ngc_text
{
public:
  Init_ParseProgram_Request_ngc_text()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::servo_interfaces::srv::ParseProgram_Request ngc_text(::servo_interfaces::srv::ParseProgram_Request::_ngc_text_type arg)
  {
    msg_.ngc_text = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::ParseProgram_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::ParseProgram_Request>()
{
  return servo_interfaces::srv::builder::Init_ParseProgram_Request_ngc_text();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_ParseProgram_Response_program_json
{
public:
  explicit Init_ParseProgram_Response_program_json(::servo_interfaces::srv::ParseProgram_Response & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::ParseProgram_Response program_json(::servo_interfaces::srv::ParseProgram_Response::_program_json_type arg)
  {
    msg_.program_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::ParseProgram_Response msg_;
};

class Init_ParseProgram_Response_error_message
{
public:
  explicit Init_ParseProgram_Response_error_message(::servo_interfaces::srv::ParseProgram_Response & msg)
  : msg_(msg)
  {}
  Init_ParseProgram_Response_program_json error_message(::servo_interfaces::srv::ParseProgram_Response::_error_message_type arg)
  {
    msg_.error_message = std::move(arg);
    return Init_ParseProgram_Response_program_json(msg_);
  }

private:
  ::servo_interfaces::srv::ParseProgram_Response msg_;
};

class Init_ParseProgram_Response_success
{
public:
  Init_ParseProgram_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ParseProgram_Response_error_message success(::servo_interfaces::srv::ParseProgram_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ParseProgram_Response_error_message(msg_);
  }

private:
  ::servo_interfaces::srv::ParseProgram_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::ParseProgram_Response>()
{
  return servo_interfaces::srv::builder::Init_ParseProgram_Response_success();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_ParseProgram_Event_response
{
public:
  explicit Init_ParseProgram_Event_response(::servo_interfaces::srv::ParseProgram_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::ParseProgram_Event response(::servo_interfaces::srv::ParseProgram_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::ParseProgram_Event msg_;
};

class Init_ParseProgram_Event_request
{
public:
  explicit Init_ParseProgram_Event_request(::servo_interfaces::srv::ParseProgram_Event & msg)
  : msg_(msg)
  {}
  Init_ParseProgram_Event_response request(::servo_interfaces::srv::ParseProgram_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ParseProgram_Event_response(msg_);
  }

private:
  ::servo_interfaces::srv::ParseProgram_Event msg_;
};

class Init_ParseProgram_Event_info
{
public:
  Init_ParseProgram_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ParseProgram_Event_request info(::servo_interfaces::srv::ParseProgram_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ParseProgram_Event_request(msg_);
  }

private:
  ::servo_interfaces::srv::ParseProgram_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::ParseProgram_Event>()
{
  return servo_interfaces::srv::builder::Init_ParseProgram_Event_info();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__SRV__DETAIL__PARSE_PROGRAM__BUILDER_HPP_
