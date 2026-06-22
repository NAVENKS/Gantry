// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:srv/LoadFile.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/srv/load_file.hpp"


#ifndef SERVO_INTERFACES__SRV__DETAIL__LOAD_FILE__BUILDER_HPP_
#define SERVO_INTERFACES__SRV__DETAIL__LOAD_FILE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/srv/detail/load_file__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_LoadFile_Request_file_path
{
public:
  Init_LoadFile_Request_file_path()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::servo_interfaces::srv::LoadFile_Request file_path(::servo_interfaces::srv::LoadFile_Request::_file_path_type arg)
  {
    msg_.file_path = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::LoadFile_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::LoadFile_Request>()
{
  return servo_interfaces::srv::builder::Init_LoadFile_Request_file_path();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_LoadFile_Response_program_json
{
public:
  explicit Init_LoadFile_Response_program_json(::servo_interfaces::srv::LoadFile_Response & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::LoadFile_Response program_json(::servo_interfaces::srv::LoadFile_Response::_program_json_type arg)
  {
    msg_.program_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::LoadFile_Response msg_;
};

class Init_LoadFile_Response_error_message
{
public:
  explicit Init_LoadFile_Response_error_message(::servo_interfaces::srv::LoadFile_Response & msg)
  : msg_(msg)
  {}
  Init_LoadFile_Response_program_json error_message(::servo_interfaces::srv::LoadFile_Response::_error_message_type arg)
  {
    msg_.error_message = std::move(arg);
    return Init_LoadFile_Response_program_json(msg_);
  }

private:
  ::servo_interfaces::srv::LoadFile_Response msg_;
};

class Init_LoadFile_Response_success
{
public:
  Init_LoadFile_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LoadFile_Response_error_message success(::servo_interfaces::srv::LoadFile_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_LoadFile_Response_error_message(msg_);
  }

private:
  ::servo_interfaces::srv::LoadFile_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::LoadFile_Response>()
{
  return servo_interfaces::srv::builder::Init_LoadFile_Response_success();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_LoadFile_Event_response
{
public:
  explicit Init_LoadFile_Event_response(::servo_interfaces::srv::LoadFile_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::LoadFile_Event response(::servo_interfaces::srv::LoadFile_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::LoadFile_Event msg_;
};

class Init_LoadFile_Event_request
{
public:
  explicit Init_LoadFile_Event_request(::servo_interfaces::srv::LoadFile_Event & msg)
  : msg_(msg)
  {}
  Init_LoadFile_Event_response request(::servo_interfaces::srv::LoadFile_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_LoadFile_Event_response(msg_);
  }

private:
  ::servo_interfaces::srv::LoadFile_Event msg_;
};

class Init_LoadFile_Event_info
{
public:
  Init_LoadFile_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LoadFile_Event_request info(::servo_interfaces::srv::LoadFile_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_LoadFile_Event_request(msg_);
  }

private:
  ::servo_interfaces::srv::LoadFile_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::LoadFile_Event>()
{
  return servo_interfaces::srv::builder::Init_LoadFile_Event_info();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__SRV__DETAIL__LOAD_FILE__BUILDER_HPP_
