// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:action/HomeAxis.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/action/home_axis.hpp"


#ifndef SERVO_INTERFACES__ACTION__DETAIL__HOME_AXIS__BUILDER_HPP_
#define SERVO_INTERFACES__ACTION__DETAIL__HOME_AXIS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/action/detail/home_axis__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_HomeAxis_Goal_homing_speed_zero_mm_s
{
public:
  explicit Init_HomeAxis_Goal_homing_speed_zero_mm_s(::servo_interfaces::action::HomeAxis_Goal & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::HomeAxis_Goal homing_speed_zero_mm_s(::servo_interfaces::action::HomeAxis_Goal::_homing_speed_zero_mm_s_type arg)
  {
    msg_.homing_speed_zero_mm_s = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Goal msg_;
};

class Init_HomeAxis_Goal_homing_speed_mm_s
{
public:
  explicit Init_HomeAxis_Goal_homing_speed_mm_s(::servo_interfaces::action::HomeAxis_Goal & msg)
  : msg_(msg)
  {}
  Init_HomeAxis_Goal_homing_speed_zero_mm_s homing_speed_mm_s(::servo_interfaces::action::HomeAxis_Goal::_homing_speed_mm_s_type arg)
  {
    msg_.homing_speed_mm_s = std::move(arg);
    return Init_HomeAxis_Goal_homing_speed_zero_mm_s(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Goal msg_;
};

class Init_HomeAxis_Goal_homing_method
{
public:
  explicit Init_HomeAxis_Goal_homing_method(::servo_interfaces::action::HomeAxis_Goal & msg)
  : msg_(msg)
  {}
  Init_HomeAxis_Goal_homing_speed_mm_s homing_method(::servo_interfaces::action::HomeAxis_Goal::_homing_method_type arg)
  {
    msg_.homing_method = std::move(arg);
    return Init_HomeAxis_Goal_homing_speed_mm_s(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Goal msg_;
};

class Init_HomeAxis_Goal_axis
{
public:
  Init_HomeAxis_Goal_axis()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HomeAxis_Goal_homing_method axis(::servo_interfaces::action::HomeAxis_Goal::_axis_type arg)
  {
    msg_.axis = std::move(arg);
    return Init_HomeAxis_Goal_homing_method(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::HomeAxis_Goal>()
{
  return servo_interfaces::action::builder::Init_HomeAxis_Goal_axis();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_HomeAxis_Result_homed_pos_z
{
public:
  explicit Init_HomeAxis_Result_homed_pos_z(::servo_interfaces::action::HomeAxis_Result & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::HomeAxis_Result homed_pos_z(::servo_interfaces::action::HomeAxis_Result::_homed_pos_z_type arg)
  {
    msg_.homed_pos_z = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Result msg_;
};

class Init_HomeAxis_Result_homed_pos_y
{
public:
  explicit Init_HomeAxis_Result_homed_pos_y(::servo_interfaces::action::HomeAxis_Result & msg)
  : msg_(msg)
  {}
  Init_HomeAxis_Result_homed_pos_z homed_pos_y(::servo_interfaces::action::HomeAxis_Result::_homed_pos_y_type arg)
  {
    msg_.homed_pos_y = std::move(arg);
    return Init_HomeAxis_Result_homed_pos_z(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Result msg_;
};

class Init_HomeAxis_Result_homed_pos_x
{
public:
  explicit Init_HomeAxis_Result_homed_pos_x(::servo_interfaces::action::HomeAxis_Result & msg)
  : msg_(msg)
  {}
  Init_HomeAxis_Result_homed_pos_y homed_pos_x(::servo_interfaces::action::HomeAxis_Result::_homed_pos_x_type arg)
  {
    msg_.homed_pos_x = std::move(arg);
    return Init_HomeAxis_Result_homed_pos_y(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Result msg_;
};

class Init_HomeAxis_Result_message
{
public:
  explicit Init_HomeAxis_Result_message(::servo_interfaces::action::HomeAxis_Result & msg)
  : msg_(msg)
  {}
  Init_HomeAxis_Result_homed_pos_x message(::servo_interfaces::action::HomeAxis_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_HomeAxis_Result_homed_pos_x(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Result msg_;
};

class Init_HomeAxis_Result_success
{
public:
  Init_HomeAxis_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HomeAxis_Result_message success(::servo_interfaces::action::HomeAxis_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_HomeAxis_Result_message(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::HomeAxis_Result>()
{
  return servo_interfaces::action::builder::Init_HomeAxis_Result_success();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_HomeAxis_Feedback_current_pos_mm
{
public:
  explicit Init_HomeAxis_Feedback_current_pos_mm(::servo_interfaces::action::HomeAxis_Feedback & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::HomeAxis_Feedback current_pos_mm(::servo_interfaces::action::HomeAxis_Feedback::_current_pos_mm_type arg)
  {
    msg_.current_pos_mm = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Feedback msg_;
};

class Init_HomeAxis_Feedback_current_axis
{
public:
  explicit Init_HomeAxis_Feedback_current_axis(::servo_interfaces::action::HomeAxis_Feedback & msg)
  : msg_(msg)
  {}
  Init_HomeAxis_Feedback_current_pos_mm current_axis(::servo_interfaces::action::HomeAxis_Feedback::_current_axis_type arg)
  {
    msg_.current_axis = std::move(arg);
    return Init_HomeAxis_Feedback_current_pos_mm(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Feedback msg_;
};

class Init_HomeAxis_Feedback_phase
{
public:
  Init_HomeAxis_Feedback_phase()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HomeAxis_Feedback_current_axis phase(::servo_interfaces::action::HomeAxis_Feedback::_phase_type arg)
  {
    msg_.phase = std::move(arg);
    return Init_HomeAxis_Feedback_current_axis(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::HomeAxis_Feedback>()
{
  return servo_interfaces::action::builder::Init_HomeAxis_Feedback_phase();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_HomeAxis_SendGoal_Request_goal
{
public:
  explicit Init_HomeAxis_SendGoal_Request_goal(::servo_interfaces::action::HomeAxis_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::HomeAxis_SendGoal_Request goal(::servo_interfaces::action::HomeAxis_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_SendGoal_Request msg_;
};

class Init_HomeAxis_SendGoal_Request_goal_id
{
public:
  Init_HomeAxis_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HomeAxis_SendGoal_Request_goal goal_id(::servo_interfaces::action::HomeAxis_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_HomeAxis_SendGoal_Request_goal(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::HomeAxis_SendGoal_Request>()
{
  return servo_interfaces::action::builder::Init_HomeAxis_SendGoal_Request_goal_id();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_HomeAxis_SendGoal_Response_stamp
{
public:
  explicit Init_HomeAxis_SendGoal_Response_stamp(::servo_interfaces::action::HomeAxis_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::HomeAxis_SendGoal_Response stamp(::servo_interfaces::action::HomeAxis_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_SendGoal_Response msg_;
};

class Init_HomeAxis_SendGoal_Response_accepted
{
public:
  Init_HomeAxis_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HomeAxis_SendGoal_Response_stamp accepted(::servo_interfaces::action::HomeAxis_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_HomeAxis_SendGoal_Response_stamp(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::HomeAxis_SendGoal_Response>()
{
  return servo_interfaces::action::builder::Init_HomeAxis_SendGoal_Response_accepted();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_HomeAxis_SendGoal_Event_response
{
public:
  explicit Init_HomeAxis_SendGoal_Event_response(::servo_interfaces::action::HomeAxis_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::HomeAxis_SendGoal_Event response(::servo_interfaces::action::HomeAxis_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_SendGoal_Event msg_;
};

class Init_HomeAxis_SendGoal_Event_request
{
public:
  explicit Init_HomeAxis_SendGoal_Event_request(::servo_interfaces::action::HomeAxis_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_HomeAxis_SendGoal_Event_response request(::servo_interfaces::action::HomeAxis_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_HomeAxis_SendGoal_Event_response(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_SendGoal_Event msg_;
};

class Init_HomeAxis_SendGoal_Event_info
{
public:
  Init_HomeAxis_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HomeAxis_SendGoal_Event_request info(::servo_interfaces::action::HomeAxis_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_HomeAxis_SendGoal_Event_request(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::HomeAxis_SendGoal_Event>()
{
  return servo_interfaces::action::builder::Init_HomeAxis_SendGoal_Event_info();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_HomeAxis_GetResult_Request_goal_id
{
public:
  Init_HomeAxis_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::servo_interfaces::action::HomeAxis_GetResult_Request goal_id(::servo_interfaces::action::HomeAxis_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::HomeAxis_GetResult_Request>()
{
  return servo_interfaces::action::builder::Init_HomeAxis_GetResult_Request_goal_id();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_HomeAxis_GetResult_Response_result
{
public:
  explicit Init_HomeAxis_GetResult_Response_result(::servo_interfaces::action::HomeAxis_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::HomeAxis_GetResult_Response result(::servo_interfaces::action::HomeAxis_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_GetResult_Response msg_;
};

class Init_HomeAxis_GetResult_Response_status
{
public:
  Init_HomeAxis_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HomeAxis_GetResult_Response_result status(::servo_interfaces::action::HomeAxis_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_HomeAxis_GetResult_Response_result(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::HomeAxis_GetResult_Response>()
{
  return servo_interfaces::action::builder::Init_HomeAxis_GetResult_Response_status();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_HomeAxis_GetResult_Event_response
{
public:
  explicit Init_HomeAxis_GetResult_Event_response(::servo_interfaces::action::HomeAxis_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::HomeAxis_GetResult_Event response(::servo_interfaces::action::HomeAxis_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_GetResult_Event msg_;
};

class Init_HomeAxis_GetResult_Event_request
{
public:
  explicit Init_HomeAxis_GetResult_Event_request(::servo_interfaces::action::HomeAxis_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_HomeAxis_GetResult_Event_response request(::servo_interfaces::action::HomeAxis_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_HomeAxis_GetResult_Event_response(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_GetResult_Event msg_;
};

class Init_HomeAxis_GetResult_Event_info
{
public:
  Init_HomeAxis_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HomeAxis_GetResult_Event_request info(::servo_interfaces::action::HomeAxis_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_HomeAxis_GetResult_Event_request(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::HomeAxis_GetResult_Event>()
{
  return servo_interfaces::action::builder::Init_HomeAxis_GetResult_Event_info();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_HomeAxis_FeedbackMessage_feedback
{
public:
  explicit Init_HomeAxis_FeedbackMessage_feedback(::servo_interfaces::action::HomeAxis_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::HomeAxis_FeedbackMessage feedback(::servo_interfaces::action::HomeAxis_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_FeedbackMessage msg_;
};

class Init_HomeAxis_FeedbackMessage_goal_id
{
public:
  Init_HomeAxis_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HomeAxis_FeedbackMessage_feedback goal_id(::servo_interfaces::action::HomeAxis_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_HomeAxis_FeedbackMessage_feedback(msg_);
  }

private:
  ::servo_interfaces::action::HomeAxis_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::HomeAxis_FeedbackMessage>()
{
  return servo_interfaces::action::builder::Init_HomeAxis_FeedbackMessage_goal_id();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__ACTION__DETAIL__HOME_AXIS__BUILDER_HPP_
