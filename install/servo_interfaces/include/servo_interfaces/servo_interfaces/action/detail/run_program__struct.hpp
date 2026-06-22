// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from servo_interfaces:action/RunProgram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/action/run_program.hpp"


#ifndef SERVO_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__STRUCT_HPP_
#define SERVO_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__servo_interfaces__action__RunProgram_Goal __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__action__RunProgram_Goal __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_Goal_
{
  using Type = RunProgram_Goal_<ContainerAllocator>;

  explicit RunProgram_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->program_json = "";
      this->points_json = "";
    }
  }

  explicit RunProgram_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : program_json(_alloc),
    points_json(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->program_json = "";
      this->points_json = "";
    }
  }

  // field types and members
  using _program_json_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _program_json_type program_json;
  using _points_json_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _points_json_type points_json;

  // setters for named parameter idiom
  Type & set__program_json(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->program_json = _arg;
    return *this;
  }
  Type & set__points_json(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->points_json = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::action::RunProgram_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::action::RunProgram_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__action__RunProgram_Goal
    std::shared_ptr<servo_interfaces::action::RunProgram_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__action__RunProgram_Goal
    std::shared_ptr<servo_interfaces::action::RunProgram_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_Goal_ & other) const
  {
    if (this->program_json != other.program_json) {
      return false;
    }
    if (this->points_json != other.points_json) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_Goal_

// alias to use template instance with default allocator
using RunProgram_Goal =
  servo_interfaces::action::RunProgram_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace servo_interfaces


#ifndef _WIN32
# define DEPRECATED__servo_interfaces__action__RunProgram_Result __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__action__RunProgram_Result __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_Result_
{
  using Type = RunProgram_Result_<ContainerAllocator>;

  explicit RunProgram_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->lines_executed = 0l;
      this->abort_reason = "";
    }
  }

  explicit RunProgram_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : abort_reason(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->lines_executed = 0l;
      this->abort_reason = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _lines_executed_type =
    int32_t;
  _lines_executed_type lines_executed;
  using _abort_reason_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _abort_reason_type abort_reason;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__lines_executed(
    const int32_t & _arg)
  {
    this->lines_executed = _arg;
    return *this;
  }
  Type & set__abort_reason(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->abort_reason = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::action::RunProgram_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::action::RunProgram_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__action__RunProgram_Result
    std::shared_ptr<servo_interfaces::action::RunProgram_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__action__RunProgram_Result
    std::shared_ptr<servo_interfaces::action::RunProgram_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_Result_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->lines_executed != other.lines_executed) {
      return false;
    }
    if (this->abort_reason != other.abort_reason) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_Result_

// alias to use template instance with default allocator
using RunProgram_Result =
  servo_interfaces::action::RunProgram_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace servo_interfaces


#ifndef _WIN32
# define DEPRECATED__servo_interfaces__action__RunProgram_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__action__RunProgram_Feedback __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_Feedback_
{
  using Type = RunProgram_Feedback_<ContainerAllocator>;

  explicit RunProgram_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_line = 0l;
      this->current_command = "";
      this->pos_x = 0.0;
      this->pos_y = 0.0;
      this->pos_z = 0.0;
      this->loop_depth = 0l;
      this->loop_iteration = 0l;
    }
  }

  explicit RunProgram_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : current_command(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_line = 0l;
      this->current_command = "";
      this->pos_x = 0.0;
      this->pos_y = 0.0;
      this->pos_z = 0.0;
      this->loop_depth = 0l;
      this->loop_iteration = 0l;
    }
  }

  // field types and members
  using _current_line_type =
    int32_t;
  _current_line_type current_line;
  using _current_command_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _current_command_type current_command;
  using _pos_x_type =
    double;
  _pos_x_type pos_x;
  using _pos_y_type =
    double;
  _pos_y_type pos_y;
  using _pos_z_type =
    double;
  _pos_z_type pos_z;
  using _loop_depth_type =
    int32_t;
  _loop_depth_type loop_depth;
  using _loop_iteration_type =
    int32_t;
  _loop_iteration_type loop_iteration;

  // setters for named parameter idiom
  Type & set__current_line(
    const int32_t & _arg)
  {
    this->current_line = _arg;
    return *this;
  }
  Type & set__current_command(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->current_command = _arg;
    return *this;
  }
  Type & set__pos_x(
    const double & _arg)
  {
    this->pos_x = _arg;
    return *this;
  }
  Type & set__pos_y(
    const double & _arg)
  {
    this->pos_y = _arg;
    return *this;
  }
  Type & set__pos_z(
    const double & _arg)
  {
    this->pos_z = _arg;
    return *this;
  }
  Type & set__loop_depth(
    const int32_t & _arg)
  {
    this->loop_depth = _arg;
    return *this;
  }
  Type & set__loop_iteration(
    const int32_t & _arg)
  {
    this->loop_iteration = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__action__RunProgram_Feedback
    std::shared_ptr<servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__action__RunProgram_Feedback
    std::shared_ptr<servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_Feedback_ & other) const
  {
    if (this->current_line != other.current_line) {
      return false;
    }
    if (this->current_command != other.current_command) {
      return false;
    }
    if (this->pos_x != other.pos_x) {
      return false;
    }
    if (this->pos_y != other.pos_y) {
      return false;
    }
    if (this->pos_z != other.pos_z) {
      return false;
    }
    if (this->loop_depth != other.loop_depth) {
      return false;
    }
    if (this->loop_iteration != other.loop_iteration) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_Feedback_

// alias to use template instance with default allocator
using RunProgram_Feedback =
  servo_interfaces::action::RunProgram_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace servo_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "servo_interfaces/action/detail/run_program__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Request __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_SendGoal_Request_
{
  using Type = RunProgram_SendGoal_Request_<ContainerAllocator>;

  explicit RunProgram_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit RunProgram_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    servo_interfaces::action::RunProgram_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const servo_interfaces::action::RunProgram_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Request
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Request
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_SendGoal_Request_

// alias to use template instance with default allocator
using RunProgram_SendGoal_Request =
  servo_interfaces::action::RunProgram_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace servo_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Response __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_SendGoal_Response_
{
  using Type = RunProgram_SendGoal_Response_<ContainerAllocator>;

  explicit RunProgram_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit RunProgram_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Response
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Response
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_SendGoal_Response_

// alias to use template instance with default allocator
using RunProgram_SendGoal_Response =
  servo_interfaces::action::RunProgram_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace servo_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Event __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_SendGoal_Event_
{
  using Type = RunProgram_SendGoal_Event_<ContainerAllocator>;

  explicit RunProgram_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit RunProgram_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Event
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__action__RunProgram_SendGoal_Event
    std::shared_ptr<servo_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_SendGoal_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_SendGoal_Event_

// alias to use template instance with default allocator
using RunProgram_SendGoal_Event =
  servo_interfaces::action::RunProgram_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace servo_interfaces

namespace servo_interfaces
{

namespace action
{

struct RunProgram_SendGoal
{
  using Request = servo_interfaces::action::RunProgram_SendGoal_Request;
  using Response = servo_interfaces::action::RunProgram_SendGoal_Response;
  using Event = servo_interfaces::action::RunProgram_SendGoal_Event;
};

}  // namespace action

}  // namespace servo_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Request __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_GetResult_Request_
{
  using Type = RunProgram_GetResult_Request_<ContainerAllocator>;

  explicit RunProgram_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit RunProgram_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Request
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Request
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_GetResult_Request_

// alias to use template instance with default allocator
using RunProgram_GetResult_Request =
  servo_interfaces::action::RunProgram_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace servo_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "servo_interfaces/action/detail/run_program__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Response __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_GetResult_Response_
{
  using Type = RunProgram_GetResult_Response_<ContainerAllocator>;

  explicit RunProgram_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit RunProgram_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    servo_interfaces::action::RunProgram_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const servo_interfaces::action::RunProgram_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Response
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Response
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_GetResult_Response_

// alias to use template instance with default allocator
using RunProgram_GetResult_Response =
  servo_interfaces::action::RunProgram_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace servo_interfaces


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Event __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_GetResult_Event_
{
  using Type = RunProgram_GetResult_Event_<ContainerAllocator>;

  explicit RunProgram_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit RunProgram_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Event
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__action__RunProgram_GetResult_Event
    std::shared_ptr<servo_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_GetResult_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_GetResult_Event_

// alias to use template instance with default allocator
using RunProgram_GetResult_Event =
  servo_interfaces::action::RunProgram_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace servo_interfaces

namespace servo_interfaces
{

namespace action
{

struct RunProgram_GetResult
{
  using Request = servo_interfaces::action::RunProgram_GetResult_Request;
  using Response = servo_interfaces::action::RunProgram_GetResult_Response;
  using Event = servo_interfaces::action::RunProgram_GetResult_Event;
};

}  // namespace action

}  // namespace servo_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "servo_interfaces/action/detail/run_program__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__servo_interfaces__action__RunProgram_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__action__RunProgram_FeedbackMessage __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_FeedbackMessage_
{
  using Type = RunProgram_FeedbackMessage_<ContainerAllocator>;

  explicit RunProgram_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit RunProgram_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const servo_interfaces::action::RunProgram_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__action__RunProgram_FeedbackMessage
    std::shared_ptr<servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__action__RunProgram_FeedbackMessage
    std::shared_ptr<servo_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_FeedbackMessage_

// alias to use template instance with default allocator
using RunProgram_FeedbackMessage =
  servo_interfaces::action::RunProgram_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace servo_interfaces

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace servo_interfaces
{

namespace action
{

struct RunProgram
{
  /// The goal message defined in the action definition.
  using Goal = servo_interfaces::action::RunProgram_Goal;
  /// The result message defined in the action definition.
  using Result = servo_interfaces::action::RunProgram_Result;
  /// The feedback message defined in the action definition.
  using Feedback = servo_interfaces::action::RunProgram_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = servo_interfaces::action::RunProgram_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = servo_interfaces::action::RunProgram_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = servo_interfaces::action::RunProgram_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct RunProgram RunProgram;

}  // namespace action

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__STRUCT_HPP_
