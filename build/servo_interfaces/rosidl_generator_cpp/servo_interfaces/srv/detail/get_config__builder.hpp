// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:srv/GetConfig.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/srv/get_config.hpp"


#ifndef SERVO_INTERFACES__SRV__DETAIL__GET_CONFIG__BUILDER_HPP_
#define SERVO_INTERFACES__SRV__DETAIL__GET_CONFIG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/srv/detail/get_config__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::GetConfig_Request>()
{
  return ::servo_interfaces::srv::GetConfig_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_GetConfig_Response_config_json
{
public:
  Init_GetConfig_Response_config_json()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::servo_interfaces::srv::GetConfig_Response config_json(::servo_interfaces::srv::GetConfig_Response::_config_json_type arg)
  {
    msg_.config_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::GetConfig_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::GetConfig_Response>()
{
  return servo_interfaces::srv::builder::Init_GetConfig_Response_config_json();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_GetConfig_Event_response
{
public:
  explicit Init_GetConfig_Event_response(::servo_interfaces::srv::GetConfig_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::GetConfig_Event response(::servo_interfaces::srv::GetConfig_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::GetConfig_Event msg_;
};

class Init_GetConfig_Event_request
{
public:
  explicit Init_GetConfig_Event_request(::servo_interfaces::srv::GetConfig_Event & msg)
  : msg_(msg)
  {}
  Init_GetConfig_Event_response request(::servo_interfaces::srv::GetConfig_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GetConfig_Event_response(msg_);
  }

private:
  ::servo_interfaces::srv::GetConfig_Event msg_;
};

class Init_GetConfig_Event_info
{
public:
  Init_GetConfig_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetConfig_Event_request info(::servo_interfaces::srv::GetConfig_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GetConfig_Event_request(msg_);
  }

private:
  ::servo_interfaces::srv::GetConfig_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::GetConfig_Event>()
{
  return servo_interfaces::srv::builder::Init_GetConfig_Event_info();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__SRV__DETAIL__GET_CONFIG__BUILDER_HPP_
