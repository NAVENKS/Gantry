// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:action/MoveTo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/action/move_to.hpp"


#ifndef SERVO_INTERFACES__ACTION__DETAIL__MOVE_TO__BUILDER_HPP_
#define SERVO_INTERFACES__ACTION__DETAIL__MOVE_TO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/action/detail/move_to__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveTo_Goal_label
{
public:
  explicit Init_MoveTo_Goal_label(::servo_interfaces::action::MoveTo_Goal & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::MoveTo_Goal label(::servo_interfaces::action::MoveTo_Goal::_label_type arg)
  {
    msg_.label = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Goal msg_;
};

class Init_MoveTo_Goal_feed_mm_s
{
public:
  explicit Init_MoveTo_Goal_feed_mm_s(::servo_interfaces::action::MoveTo_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveTo_Goal_label feed_mm_s(::servo_interfaces::action::MoveTo_Goal::_feed_mm_s_type arg)
  {
    msg_.feed_mm_s = std::move(arg);
    return Init_MoveTo_Goal_label(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Goal msg_;
};

class Init_MoveTo_Goal_target_z
{
public:
  explicit Init_MoveTo_Goal_target_z(::servo_interfaces::action::MoveTo_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveTo_Goal_feed_mm_s target_z(::servo_interfaces::action::MoveTo_Goal::_target_z_type arg)
  {
    msg_.target_z = std::move(arg);
    return Init_MoveTo_Goal_feed_mm_s(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Goal msg_;
};

class Init_MoveTo_Goal_target_y
{
public:
  explicit Init_MoveTo_Goal_target_y(::servo_interfaces::action::MoveTo_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveTo_Goal_target_z target_y(::servo_interfaces::action::MoveTo_Goal::_target_y_type arg)
  {
    msg_.target_y = std::move(arg);
    return Init_MoveTo_Goal_target_z(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Goal msg_;
};

class Init_MoveTo_Goal_target_x
{
public:
  Init_MoveTo_Goal_target_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveTo_Goal_target_y target_x(::servo_interfaces::action::MoveTo_Goal::_target_x_type arg)
  {
    msg_.target_x = std::move(arg);
    return Init_MoveTo_Goal_target_y(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::MoveTo_Goal>()
{
  return servo_interfaces::action::builder::Init_MoveTo_Goal_target_x();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveTo_Result_error_z
{
public:
  explicit Init_MoveTo_Result_error_z(::servo_interfaces::action::MoveTo_Result & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::MoveTo_Result error_z(::servo_interfaces::action::MoveTo_Result::_error_z_type arg)
  {
    msg_.error_z = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Result msg_;
};

class Init_MoveTo_Result_error_y
{
public:
  explicit Init_MoveTo_Result_error_y(::servo_interfaces::action::MoveTo_Result & msg)
  : msg_(msg)
  {}
  Init_MoveTo_Result_error_z error_y(::servo_interfaces::action::MoveTo_Result::_error_y_type arg)
  {
    msg_.error_y = std::move(arg);
    return Init_MoveTo_Result_error_z(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Result msg_;
};

class Init_MoveTo_Result_error_x
{
public:
  explicit Init_MoveTo_Result_error_x(::servo_interfaces::action::MoveTo_Result & msg)
  : msg_(msg)
  {}
  Init_MoveTo_Result_error_y error_x(::servo_interfaces::action::MoveTo_Result::_error_x_type arg)
  {
    msg_.error_x = std::move(arg);
    return Init_MoveTo_Result_error_y(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Result msg_;
};

class Init_MoveTo_Result_final_z
{
public:
  explicit Init_MoveTo_Result_final_z(::servo_interfaces::action::MoveTo_Result & msg)
  : msg_(msg)
  {}
  Init_MoveTo_Result_error_x final_z(::servo_interfaces::action::MoveTo_Result::_final_z_type arg)
  {
    msg_.final_z = std::move(arg);
    return Init_MoveTo_Result_error_x(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Result msg_;
};

class Init_MoveTo_Result_final_y
{
public:
  explicit Init_MoveTo_Result_final_y(::servo_interfaces::action::MoveTo_Result & msg)
  : msg_(msg)
  {}
  Init_MoveTo_Result_final_z final_y(::servo_interfaces::action::MoveTo_Result::_final_y_type arg)
  {
    msg_.final_y = std::move(arg);
    return Init_MoveTo_Result_final_z(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Result msg_;
};

class Init_MoveTo_Result_final_x
{
public:
  explicit Init_MoveTo_Result_final_x(::servo_interfaces::action::MoveTo_Result & msg)
  : msg_(msg)
  {}
  Init_MoveTo_Result_final_y final_x(::servo_interfaces::action::MoveTo_Result::_final_x_type arg)
  {
    msg_.final_x = std::move(arg);
    return Init_MoveTo_Result_final_y(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Result msg_;
};

class Init_MoveTo_Result_success
{
public:
  Init_MoveTo_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveTo_Result_final_x success(::servo_interfaces::action::MoveTo_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_MoveTo_Result_final_x(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::MoveTo_Result>()
{
  return servo_interfaces::action::builder::Init_MoveTo_Result_success();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveTo_Feedback_current_z
{
public:
  explicit Init_MoveTo_Feedback_current_z(::servo_interfaces::action::MoveTo_Feedback & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::MoveTo_Feedback current_z(::servo_interfaces::action::MoveTo_Feedback::_current_z_type arg)
  {
    msg_.current_z = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Feedback msg_;
};

class Init_MoveTo_Feedback_current_y
{
public:
  explicit Init_MoveTo_Feedback_current_y(::servo_interfaces::action::MoveTo_Feedback & msg)
  : msg_(msg)
  {}
  Init_MoveTo_Feedback_current_z current_y(::servo_interfaces::action::MoveTo_Feedback::_current_y_type arg)
  {
    msg_.current_y = std::move(arg);
    return Init_MoveTo_Feedback_current_z(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Feedback msg_;
};

class Init_MoveTo_Feedback_current_x
{
public:
  Init_MoveTo_Feedback_current_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveTo_Feedback_current_y current_x(::servo_interfaces::action::MoveTo_Feedback::_current_x_type arg)
  {
    msg_.current_x = std::move(arg);
    return Init_MoveTo_Feedback_current_y(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::MoveTo_Feedback>()
{
  return servo_interfaces::action::builder::Init_MoveTo_Feedback_current_x();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveTo_SendGoal_Request_goal
{
public:
  explicit Init_MoveTo_SendGoal_Request_goal(::servo_interfaces::action::MoveTo_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::MoveTo_SendGoal_Request goal(::servo_interfaces::action::MoveTo_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_SendGoal_Request msg_;
};

class Init_MoveTo_SendGoal_Request_goal_id
{
public:
  Init_MoveTo_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveTo_SendGoal_Request_goal goal_id(::servo_interfaces::action::MoveTo_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveTo_SendGoal_Request_goal(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::MoveTo_SendGoal_Request>()
{
  return servo_interfaces::action::builder::Init_MoveTo_SendGoal_Request_goal_id();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveTo_SendGoal_Response_stamp
{
public:
  explicit Init_MoveTo_SendGoal_Response_stamp(::servo_interfaces::action::MoveTo_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::MoveTo_SendGoal_Response stamp(::servo_interfaces::action::MoveTo_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_SendGoal_Response msg_;
};

class Init_MoveTo_SendGoal_Response_accepted
{
public:
  Init_MoveTo_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveTo_SendGoal_Response_stamp accepted(::servo_interfaces::action::MoveTo_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_MoveTo_SendGoal_Response_stamp(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::MoveTo_SendGoal_Response>()
{
  return servo_interfaces::action::builder::Init_MoveTo_SendGoal_Response_accepted();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveTo_SendGoal_Event_response
{
public:
  explicit Init_MoveTo_SendGoal_Event_response(::servo_interfaces::action::MoveTo_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::MoveTo_SendGoal_Event response(::servo_interfaces::action::MoveTo_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_SendGoal_Event msg_;
};

class Init_MoveTo_SendGoal_Event_request
{
public:
  explicit Init_MoveTo_SendGoal_Event_request(::servo_interfaces::action::MoveTo_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_MoveTo_SendGoal_Event_response request(::servo_interfaces::action::MoveTo_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_MoveTo_SendGoal_Event_response(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_SendGoal_Event msg_;
};

class Init_MoveTo_SendGoal_Event_info
{
public:
  Init_MoveTo_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveTo_SendGoal_Event_request info(::servo_interfaces::action::MoveTo_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_MoveTo_SendGoal_Event_request(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::MoveTo_SendGoal_Event>()
{
  return servo_interfaces::action::builder::Init_MoveTo_SendGoal_Event_info();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveTo_GetResult_Request_goal_id
{
public:
  Init_MoveTo_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::servo_interfaces::action::MoveTo_GetResult_Request goal_id(::servo_interfaces::action::MoveTo_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::MoveTo_GetResult_Request>()
{
  return servo_interfaces::action::builder::Init_MoveTo_GetResult_Request_goal_id();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveTo_GetResult_Response_result
{
public:
  explicit Init_MoveTo_GetResult_Response_result(::servo_interfaces::action::MoveTo_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::MoveTo_GetResult_Response result(::servo_interfaces::action::MoveTo_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_GetResult_Response msg_;
};

class Init_MoveTo_GetResult_Response_status
{
public:
  Init_MoveTo_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveTo_GetResult_Response_result status(::servo_interfaces::action::MoveTo_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MoveTo_GetResult_Response_result(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::MoveTo_GetResult_Response>()
{
  return servo_interfaces::action::builder::Init_MoveTo_GetResult_Response_status();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveTo_GetResult_Event_response
{
public:
  explicit Init_MoveTo_GetResult_Event_response(::servo_interfaces::action::MoveTo_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::MoveTo_GetResult_Event response(::servo_interfaces::action::MoveTo_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_GetResult_Event msg_;
};

class Init_MoveTo_GetResult_Event_request
{
public:
  explicit Init_MoveTo_GetResult_Event_request(::servo_interfaces::action::MoveTo_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_MoveTo_GetResult_Event_response request(::servo_interfaces::action::MoveTo_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_MoveTo_GetResult_Event_response(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_GetResult_Event msg_;
};

class Init_MoveTo_GetResult_Event_info
{
public:
  Init_MoveTo_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveTo_GetResult_Event_request info(::servo_interfaces::action::MoveTo_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_MoveTo_GetResult_Event_request(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::MoveTo_GetResult_Event>()
{
  return servo_interfaces::action::builder::Init_MoveTo_GetResult_Event_info();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveTo_FeedbackMessage_feedback
{
public:
  explicit Init_MoveTo_FeedbackMessage_feedback(::servo_interfaces::action::MoveTo_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::MoveTo_FeedbackMessage feedback(::servo_interfaces::action::MoveTo_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_FeedbackMessage msg_;
};

class Init_MoveTo_FeedbackMessage_goal_id
{
public:
  Init_MoveTo_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveTo_FeedbackMessage_feedback goal_id(::servo_interfaces::action::MoveTo_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveTo_FeedbackMessage_feedback(msg_);
  }

private:
  ::servo_interfaces::action::MoveTo_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::MoveTo_FeedbackMessage>()
{
  return servo_interfaces::action::builder::Init_MoveTo_FeedbackMessage_goal_id();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__ACTION__DETAIL__MOVE_TO__BUILDER_HPP_
