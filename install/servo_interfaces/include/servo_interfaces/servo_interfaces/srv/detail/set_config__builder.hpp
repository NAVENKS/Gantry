// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:srv/SetConfig.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/srv/set_config.hpp"


#ifndef SERVO_INTERFACES__SRV__DETAIL__SET_CONFIG__BUILDER_HPP_
#define SERVO_INTERFACES__SRV__DETAIL__SET_CONFIG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/srv/detail/set_config__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetConfig_Request_config_json
{
public:
  Init_SetConfig_Request_config_json()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::servo_interfaces::srv::SetConfig_Request config_json(::servo_interfaces::srv::SetConfig_Request::_config_json_type arg)
  {
    msg_.config_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::SetConfig_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::SetConfig_Request>()
{
  return servo_interfaces::srv::builder::Init_SetConfig_Request_config_json();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetConfig_Response_message
{
public:
  explicit Init_SetConfig_Response_message(::servo_interfaces::srv::SetConfig_Response & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::SetConfig_Response message(::servo_interfaces::srv::SetConfig_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::SetConfig_Response msg_;
};

class Init_SetConfig_Response_success
{
public:
  Init_SetConfig_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetConfig_Response_message success(::servo_interfaces::srv::SetConfig_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SetConfig_Response_message(msg_);
  }

private:
  ::servo_interfaces::srv::SetConfig_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::SetConfig_Response>()
{
  return servo_interfaces::srv::builder::Init_SetConfig_Response_success();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetConfig_Event_response
{
public:
  explicit Init_SetConfig_Event_response(::servo_interfaces::srv::SetConfig_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::SetConfig_Event response(::servo_interfaces::srv::SetConfig_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::SetConfig_Event msg_;
};

class Init_SetConfig_Event_request
{
public:
  explicit Init_SetConfig_Event_request(::servo_interfaces::srv::SetConfig_Event & msg)
  : msg_(msg)
  {}
  Init_SetConfig_Event_response request(::servo_interfaces::srv::SetConfig_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetConfig_Event_response(msg_);
  }

private:
  ::servo_interfaces::srv::SetConfig_Event msg_;
};

class Init_SetConfig_Event_info
{
public:
  Init_SetConfig_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetConfig_Event_request info(::servo_interfaces::srv::SetConfig_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetConfig_Event_request(msg_);
  }

private:
  ::servo_interfaces::srv::SetConfig_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::SetConfig_Event>()
{
  return servo_interfaces::srv::builder::Init_SetConfig_Event_info();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__SRV__DETAIL__SET_CONFIG__BUILDER_HPP_
