// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from servo_interfaces:action/RunProgram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/action/run_program.hpp"


#ifndef SERVO_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__BUILDER_HPP_
#define SERVO_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "servo_interfaces/action/detail/run_program__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_Goal_points_json
{
public:
  explicit Init_RunProgram_Goal_points_json(::servo_interfaces::action::RunProgram_Goal & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::RunProgram_Goal points_json(::servo_interfaces::action::RunProgram_Goal::_points_json_type arg)
  {
    msg_.points_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Goal msg_;
};

class Init_RunProgram_Goal_program_json
{
public:
  Init_RunProgram_Goal_program_json()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_Goal_points_json program_json(::servo_interfaces::action::RunProgram_Goal::_program_json_type arg)
  {
    msg_.program_json = std::move(arg);
    return Init_RunProgram_Goal_points_json(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::RunProgram_Goal>()
{
  return servo_interfaces::action::builder::Init_RunProgram_Goal_program_json();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_Result_abort_reason
{
public:
  explicit Init_RunProgram_Result_abort_reason(::servo_interfaces::action::RunProgram_Result & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::RunProgram_Result abort_reason(::servo_interfaces::action::RunProgram_Result::_abort_reason_type arg)
  {
    msg_.abort_reason = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Result msg_;
};

class Init_RunProgram_Result_lines_executed
{
public:
  explicit Init_RunProgram_Result_lines_executed(::servo_interfaces::action::RunProgram_Result & msg)
  : msg_(msg)
  {}
  Init_RunProgram_Result_abort_reason lines_executed(::servo_interfaces::action::RunProgram_Result::_lines_executed_type arg)
  {
    msg_.lines_executed = std::move(arg);
    return Init_RunProgram_Result_abort_reason(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Result msg_;
};

class Init_RunProgram_Result_success
{
public:
  Init_RunProgram_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_Result_lines_executed success(::servo_interfaces::action::RunProgram_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_RunProgram_Result_lines_executed(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::RunProgram_Result>()
{
  return servo_interfaces::action::builder::Init_RunProgram_Result_success();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_Feedback_loop_iteration
{
public:
  explicit Init_RunProgram_Feedback_loop_iteration(::servo_interfaces::action::RunProgram_Feedback & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::RunProgram_Feedback loop_iteration(::servo_interfaces::action::RunProgram_Feedback::_loop_iteration_type arg)
  {
    msg_.loop_iteration = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Feedback msg_;
};

class Init_RunProgram_Feedback_loop_depth
{
public:
  explicit Init_RunProgram_Feedback_loop_depth(::servo_interfaces::action::RunProgram_Feedback & msg)
  : msg_(msg)
  {}
  Init_RunProgram_Feedback_loop_iteration loop_depth(::servo_interfaces::action::RunProgram_Feedback::_loop_depth_type arg)
  {
    msg_.loop_depth = std::move(arg);
    return Init_RunProgram_Feedback_loop_iteration(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Feedback msg_;
};

class Init_RunProgram_Feedback_pos_z
{
public:
  explicit Init_RunProgram_Feedback_pos_z(::servo_interfaces::action::RunProgram_Feedback & msg)
  : msg_(msg)
  {}
  Init_RunProgram_Feedback_loop_depth pos_z(::servo_interfaces::action::RunProgram_Feedback::_pos_z_type arg)
  {
    msg_.pos_z = std::move(arg);
    return Init_RunProgram_Feedback_loop_depth(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Feedback msg_;
};

class Init_RunProgram_Feedback_pos_y
{
public:
  explicit Init_RunProgram_Feedback_pos_y(::servo_interfaces::action::RunProgram_Feedback & msg)
  : msg_(msg)
  {}
  Init_RunProgram_Feedback_pos_z pos_y(::servo_interfaces::action::RunProgram_Feedback::_pos_y_type arg)
  {
    msg_.pos_y = std::move(arg);
    return Init_RunProgram_Feedback_pos_z(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Feedback msg_;
};

class Init_RunProgram_Feedback_pos_x
{
public:
  explicit Init_RunProgram_Feedback_pos_x(::servo_interfaces::action::RunProgram_Feedback & msg)
  : msg_(msg)
  {}
  Init_RunProgram_Feedback_pos_y pos_x(::servo_interfaces::action::RunProgram_Feedback::_pos_x_type arg)
  {
    msg_.pos_x = std::move(arg);
    return Init_RunProgram_Feedback_pos_y(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Feedback msg_;
};

class Init_RunProgram_Feedback_current_command
{
public:
  explicit Init_RunProgram_Feedback_current_command(::servo_interfaces::action::RunProgram_Feedback & msg)
  : msg_(msg)
  {}
  Init_RunProgram_Feedback_pos_x current_command(::servo_interfaces::action::RunProgram_Feedback::_current_command_type arg)
  {
    msg_.current_command = std::move(arg);
    return Init_RunProgram_Feedback_pos_x(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Feedback msg_;
};

class Init_RunProgram_Feedback_current_line
{
public:
  Init_RunProgram_Feedback_current_line()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_Feedback_current_command current_line(::servo_interfaces::action::RunProgram_Feedback::_current_line_type arg)
  {
    msg_.current_line = std::move(arg);
    return Init_RunProgram_Feedback_current_command(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::RunProgram_Feedback>()
{
  return servo_interfaces::action::builder::Init_RunProgram_Feedback_current_line();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_SendGoal_Request_goal
{
public:
  explicit Init_RunProgram_SendGoal_Request_goal(::servo_interfaces::action::RunProgram_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::RunProgram_SendGoal_Request goal(::servo_interfaces::action::RunProgram_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_SendGoal_Request msg_;
};

class Init_RunProgram_SendGoal_Request_goal_id
{
public:
  Init_RunProgram_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_SendGoal_Request_goal goal_id(::servo_interfaces::action::RunProgram_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_RunProgram_SendGoal_Request_goal(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::RunProgram_SendGoal_Request>()
{
  return servo_interfaces::action::builder::Init_RunProgram_SendGoal_Request_goal_id();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_SendGoal_Response_stamp
{
public:
  explicit Init_RunProgram_SendGoal_Response_stamp(::servo_interfaces::action::RunProgram_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::RunProgram_SendGoal_Response stamp(::servo_interfaces::action::RunProgram_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_SendGoal_Response msg_;
};

class Init_RunProgram_SendGoal_Response_accepted
{
public:
  Init_RunProgram_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_SendGoal_Response_stamp accepted(::servo_interfaces::action::RunProgram_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_RunProgram_SendGoal_Response_stamp(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::RunProgram_SendGoal_Response>()
{
  return servo_interfaces::action::builder::Init_RunProgram_SendGoal_Response_accepted();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_SendGoal_Event_response
{
public:
  explicit Init_RunProgram_SendGoal_Event_response(::servo_interfaces::action::RunProgram_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::RunProgram_SendGoal_Event response(::servo_interfaces::action::RunProgram_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_SendGoal_Event msg_;
};

class Init_RunProgram_SendGoal_Event_request
{
public:
  explicit Init_RunProgram_SendGoal_Event_request(::servo_interfaces::action::RunProgram_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_RunProgram_SendGoal_Event_response request(::servo_interfaces::action::RunProgram_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_RunProgram_SendGoal_Event_response(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_SendGoal_Event msg_;
};

class Init_RunProgram_SendGoal_Event_info
{
public:
  Init_RunProgram_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_SendGoal_Event_request info(::servo_interfaces::action::RunProgram_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_RunProgram_SendGoal_Event_request(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::RunProgram_SendGoal_Event>()
{
  return servo_interfaces::action::builder::Init_RunProgram_SendGoal_Event_info();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_GetResult_Request_goal_id
{
public:
  Init_RunProgram_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::servo_interfaces::action::RunProgram_GetResult_Request goal_id(::servo_interfaces::action::RunProgram_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::RunProgram_GetResult_Request>()
{
  return servo_interfaces::action::builder::Init_RunProgram_GetResult_Request_goal_id();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_GetResult_Response_result
{
public:
  explicit Init_RunProgram_GetResult_Response_result(::servo_interfaces::action::RunProgram_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::RunProgram_GetResult_Response result(::servo_interfaces::action::RunProgram_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_GetResult_Response msg_;
};

class Init_RunProgram_GetResult_Response_status
{
public:
  Init_RunProgram_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_GetResult_Response_result status(::servo_interfaces::action::RunProgram_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_RunProgram_GetResult_Response_result(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::RunProgram_GetResult_Response>()
{
  return servo_interfaces::action::builder::Init_RunProgram_GetResult_Response_status();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_GetResult_Event_response
{
public:
  explicit Init_RunProgram_GetResult_Event_response(::servo_interfaces::action::RunProgram_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::RunProgram_GetResult_Event response(::servo_interfaces::action::RunProgram_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_GetResult_Event msg_;
};

class Init_RunProgram_GetResult_Event_request
{
public:
  explicit Init_RunProgram_GetResult_Event_request(::servo_interfaces::action::RunProgram_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_RunProgram_GetResult_Event_response request(::servo_interfaces::action::RunProgram_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_RunProgram_GetResult_Event_response(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_GetResult_Event msg_;
};

class Init_RunProgram_GetResult_Event_info
{
public:
  Init_RunProgram_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_GetResult_Event_request info(::servo_interfaces::action::RunProgram_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_RunProgram_GetResult_Event_request(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::RunProgram_GetResult_Event>()
{
  return servo_interfaces::action::builder::Init_RunProgram_GetResult_Event_info();
}

}  // namespace servo_interfaces


namespace servo_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_FeedbackMessage_feedback
{
public:
  explicit Init_RunProgram_FeedbackMessage_feedback(::servo_interfaces::action::RunProgram_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::servo_interfaces::action::RunProgram_FeedbackMessage feedback(::servo_interfaces::action::RunProgram_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_FeedbackMessage msg_;
};

class Init_RunProgram_FeedbackMessage_goal_id
{
public:
  Init_RunProgram_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_FeedbackMessage_feedback goal_id(::servo_interfaces::action::RunProgram_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_RunProgram_FeedbackMessage_feedback(msg_);
  }

private:
  ::servo_interfaces::action::RunProgram_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::servo_interfaces::action::RunProgram_FeedbackMessage>()
{
  return servo_interfaces::action::builder::Init_RunProgram_FeedbackMessage_goal_id();
}

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__BUILDER_HPP_
