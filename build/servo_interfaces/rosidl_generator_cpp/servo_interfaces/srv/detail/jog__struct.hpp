// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from servo_interfaces:srv/Jog.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/srv/jog.hpp"


#ifndef SERVO_INTERFACES__SRV__DETAIL__JOG__STRUCT_HPP_
#define SERVO_INTERFACES__SRV__DETAIL__JOG__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__servo_interfaces__srv__Jog_Request __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__srv__Jog_Request __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Jog_Request_
{
  using Type = Jog_Request_<ContainerAllocator>;

  explicit Jog_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->axis = "";
      this->dist_mm = 0.0;
      this->feed_mm_s = 0.0;
    }
  }

  explicit Jog_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : axis(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->axis = "";
      this->dist_mm = 0.0;
      this->feed_mm_s = 0.0;
    }
  }

  // field types and members
  using _axis_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _axis_type axis;
  using _dist_mm_type =
    double;
  _dist_mm_type dist_mm;
  using _feed_mm_s_type =
    double;
  _feed_mm_s_type feed_mm_s;

  // setters for named parameter idiom
  Type & set__axis(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->axis = _arg;
    return *this;
  }
  Type & set__dist_mm(
    const double & _arg)
  {
    this->dist_mm = _arg;
    return *this;
  }
  Type & set__feed_mm_s(
    const double & _arg)
  {
    this->feed_mm_s = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::srv::Jog_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::srv::Jog_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::srv::Jog_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::srv::Jog_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::Jog_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::Jog_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::Jog_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::Jog_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::srv::Jog_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::srv::Jog_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__srv__Jog_Request
    std::shared_ptr<servo_interfaces::srv::Jog_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__srv__Jog_Request
    std::shared_ptr<servo_interfaces::srv::Jog_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Jog_Request_ & other) const
  {
    if (this->axis != other.axis) {
      return false;
    }
    if (this->dist_mm != other.dist_mm) {
      return false;
    }
    if (this->feed_mm_s != other.feed_mm_s) {
      return false;
    }
    return true;
  }
  bool operator!=(const Jog_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Jog_Request_

// alias to use template instance with default allocator
using Jog_Request =
  servo_interfaces::srv::Jog_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace servo_interfaces


#ifndef _WIN32
# define DEPRECATED__servo_interfaces__srv__Jog_Response __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__srv__Jog_Response __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Jog_Response_
{
  using Type = Jog_Response_<ContainerAllocator>;

  explicit Jog_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->final_pos_mm = 0.0;
    }
  }

  explicit Jog_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->final_pos_mm = 0.0;
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _final_pos_mm_type =
    double;
  _final_pos_mm_type final_pos_mm;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__final_pos_mm(
    const double & _arg)
  {
    this->final_pos_mm = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::srv::Jog_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::srv::Jog_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::srv::Jog_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::srv::Jog_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::Jog_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::Jog_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::Jog_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::Jog_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::srv::Jog_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::srv::Jog_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__srv__Jog_Response
    std::shared_ptr<servo_interfaces::srv::Jog_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__srv__Jog_Response
    std::shared_ptr<servo_interfaces::srv::Jog_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Jog_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->final_pos_mm != other.final_pos_mm) {
      return false;
    }
    return true;
  }
  bool operator!=(const Jog_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Jog_Response_

// alias to use template instance with default allocator
using Jog_Response =
  servo_interfaces::srv::Jog_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace servo_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__servo_interfaces__srv__Jog_Event __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__srv__Jog_Event __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Jog_Event_
{
  using Type = Jog_Event_<ContainerAllocator>;

  explicit Jog_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit Jog_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<servo_interfaces::srv::Jog_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::srv::Jog_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<servo_interfaces::srv::Jog_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::srv::Jog_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<servo_interfaces::srv::Jog_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::srv::Jog_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<servo_interfaces::srv::Jog_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<servo_interfaces::srv::Jog_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::srv::Jog_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::srv::Jog_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::srv::Jog_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::srv::Jog_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::Jog_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::Jog_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::srv::Jog_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::srv::Jog_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::srv::Jog_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::srv::Jog_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__srv__Jog_Event
    std::shared_ptr<servo_interfaces::srv::Jog_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__srv__Jog_Event
    std::shared_ptr<servo_interfaces::srv::Jog_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Jog_Event_ & other) const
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
  bool operator!=(const Jog_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Jog_Event_

// alias to use template instance with default allocator
using Jog_Event =
  servo_interfaces::srv::Jog_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace servo_interfaces

namespace servo_interfaces
{

namespace srv
{

struct Jog
{
  using Request = servo_interfaces::srv::Jog_Request;
  using Response = servo_interfaces::srv::Jog_Response;
  using Event = servo_interfaces::srv::Jog_Event;
};

}  // namespace srv

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__SRV__DETAIL__JOG__STRUCT_HPP_
