// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:srv/Jog.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/srv/jog.hpp"


#ifndef SERVO_INTERFACES__SRV__DETAIL__JOG__BUILDER_HPP_
#define SERVO_INTERFACES__SRV__DETAIL__JOG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/srv/detail/jog__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_Jog_Request_feed_mm_s
{
public:
  explicit Init_Jog_Request_feed_mm_s(::servo_interfaces::srv::Jog_Request & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::Jog_Request feed_mm_s(::servo_interfaces::srv::Jog_Request::_feed_mm_s_type arg)
  {
    msg_.feed_mm_s = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::Jog_Request msg_;
};

class Init_Jog_Request_dist_mm
{
public:
  explicit Init_Jog_Request_dist_mm(::servo_interfaces::srv::Jog_Request & msg)
  : msg_(msg)
  {}
  Init_Jog_Request_feed_mm_s dist_mm(::servo_interfaces::srv::Jog_Request::_dist_mm_type arg)
  {
    msg_.dist_mm = std::move(arg);
    return Init_Jog_Request_feed_mm_s(msg_);
  }

private:
  ::servo_interfaces::srv::Jog_Request msg_;
};

class Init_Jog_Request_axis
{
public:
  Init_Jog_Request_axis()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Jog_Request_dist_mm axis(::servo_interfaces::srv::Jog_Request::_axis_type arg)
  {
    msg_.axis = std::move(arg);
    return Init_Jog_Request_dist_mm(msg_);
  }

private:
  ::servo_interfaces::srv::Jog_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::Jog_Request>()
{
  return servo_interfaces::srv::builder::Init_Jog_Request_axis();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_Jog_Response_final_pos_mm
{
public:
  explicit Init_Jog_Response_final_pos_mm(::servo_interfaces::srv::Jog_Response & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::Jog_Response final_pos_mm(::servo_interfaces::srv::Jog_Response::_final_pos_mm_type arg)
  {
    msg_.final_pos_mm = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::Jog_Response msg_;
};

class Init_Jog_Response_success
{
public:
  Init_Jog_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Jog_Response_final_pos_mm success(::servo_interfaces::srv::Jog_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_Jog_Response_final_pos_mm(msg_);
  }

private:
  ::servo_interfaces::srv::Jog_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::Jog_Response>()
{
  return servo_interfaces::srv::builder::Init_Jog_Response_success();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace srv
{

namespace builder
{

class Init_Jog_Event_response
{
public:
  explicit Init_Jog_Event_response(::servo_interfaces::srv::Jog_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::srv::Jog_Event response(::servo_interfaces::srv::Jog_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::srv::Jog_Event msg_;
};

class Init_Jog_Event_request
{
public:
  explicit Init_Jog_Event_request(::servo_interfaces::srv::Jog_Event & msg)
  : msg_(msg)
  {}
  Init_Jog_Event_response request(::servo_interfaces::srv::Jog_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Jog_Event_response(msg_);
  }

private:
  ::servo_interfaces::srv::Jog_Event msg_;
};

class Init_Jog_Event_info
{
public:
  Init_Jog_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Jog_Event_request info(::servo_interfaces::srv::Jog_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Jog_Event_request(msg_);
  }

private:
  ::servo_interfaces::srv::Jog_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::srv::Jog_Event>()
{
  return servo_interfaces::srv::builder::Init_Jog_Event_info();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__SRV__DETAIL__JOG__BUILDER_HPP_
