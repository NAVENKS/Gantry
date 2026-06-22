// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from servo_interfaces:srv/ValidateProgram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/srv/validate_program.hpp"


#ifndef SERVO_INTERFACES__SRV__DETAIL__VALIDATE_PROGRAM__STRUCT_HPP_
#define SERVO_INTERFACES__SRV__DETAIL__VALIDATE_PROGRAM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__servo_interfaces__srv__ValidateProgram_Request __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__srv__ValidateProgram_Request __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ValidateProgram_Request_
{
  using Type = ValidateProgram_Request_<ContainerAllocator>;

  explicit ValidateProgram_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ngc_text = "";
    }
  }

  explicit ValidateProgram_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : ngc_text(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ngc_text = "";
    }
  }

  // field types and members
  using _ngc_text_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _ngc_text_type ngc_text;

  // setters for named parameter idiom
  Type & set__ngc_text(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->ngc_text = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__srv__ValidateProgram_Request
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__srv__ValidateProgram_Request
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ValidateProgram_Request_ & other) const
  {
    if (this->ngc_text != other.ngc_text) {
      return false;
    }
    return true;
  }
  bool operator!=(const ValidateProgram_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ValidateProgram_Request_

// alias to use template instance with default allocator
using ValidateProgram_Request =
  servo_interfaces::srv::ValidateProgram_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace servo_interfaces


#ifndef _WIN32
# define DEPRECATED__servo_interfaces__srv__ValidateProgram_Response __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__srv__ValidateProgram_Response __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ValidateProgram_Response_
{
  using Type = ValidateProgram_Response_<ContainerAllocator>;

  explicit ValidateProgram_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->valid = false;
    }
  }

  explicit ValidateProgram_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->valid = false;
    }
  }

  // field types and members
  using _valid_type =
    bool;
  _valid_type valid;
  using _errors_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _errors_type errors;

  // setters for named parameter idiom
  Type & set__valid(
    const bool & _arg)
  {
    this->valid = _arg;
    return *this;
  }
  Type & set__errors(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->errors = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__srv__ValidateProgram_Response
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__srv__ValidateProgram_Response
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ValidateProgram_Response_ & other) const
  {
    if (this->valid != other.valid) {
      return false;
    }
    if (this->errors != other.errors) {
      return false;
    }
    return true;
  }
  bool operator!=(const ValidateProgram_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ValidateProgram_Response_

// alias to use template instance with default allocator
using ValidateProgram_Response =
  servo_interfaces::srv::ValidateProgram_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace servo_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__servo_interfaces__srv__ValidateProgram_Event __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__srv__ValidateProgram_Event __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ValidateProgram_Event_
{
  using Type = ValidateProgram_Event_<ContainerAllocator>;

  explicit ValidateProgram_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit ValidateProgram_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::srv::ValidateProgram_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::srv::ValidateProgram_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__srv__ValidateProgram_Event
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__srv__ValidateProgram_Event
    std::shared_ptr<servo_interfaces::srv::ValidateProgram_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ValidateProgram_Event_ & other) const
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
  bool operator!=(const ValidateProgram_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ValidateProgram_Event_

// alias to use template instance with default allocator
using ValidateProgram_Event =
  servo_interfaces::srv::ValidateProgram_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace servo_interfaces

namespace servo_interfaces
{

namespace srv
{

struct ValidateProgram
{
  using Request = servo_interfaces::srv::ValidateProgram_Request;
  using Response = servo_interfaces::srv::ValidateProgram_Response;
  using Event = servo_interfaces::srv::ValidateProgram_Event;
};

}  // namespace srv

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__SRV__DETAIL__VALIDATE_PROGRAM__STRUCT_HPP_
