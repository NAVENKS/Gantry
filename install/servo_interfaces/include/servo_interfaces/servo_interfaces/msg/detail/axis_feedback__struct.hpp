// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from servo_interfaces:msg/AxisFeedback.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/axis_feedback.hpp"


#ifndef SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__STRUCT_HPP_
#define SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__servo_interfaces__msg__AxisFeedback __attribute__((deprecated))
#else
# define DEPRECATED__servo_interfaces__msg__AxisFeedback __declspec(deprecated)
#endif

namespace servo_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct AxisFeedback_
{
  using Type = AxisFeedback_<ContainerAllocator>;

  explicit AxisFeedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pos_x_mm = 0.0;
      this->pos_y_mm = 0.0;
      this->pos_z_mm = 0.0;
      this->enc_x = 0l;
      this->enc_y = 0l;
      this->enc_z = 0l;
      this->vel_x_mm_s = 0.0;
      this->vel_y_mm_s = 0.0;
      this->vel_z_mm_s = 0.0;
      this->vel_x_cnt_s = 0l;
      this->vel_y_cnt_s = 0l;
      this->vel_z_cnt_s = 0l;
      this->sw_x = 0;
      this->sw_y = 0;
      this->sw_z = 0;
      this->moving_x = false;
      this->moving_y = false;
      this->moving_z = false;
      this->any_moving = false;
    }
  }

  explicit AxisFeedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pos_x_mm = 0.0;
      this->pos_y_mm = 0.0;
      this->pos_z_mm = 0.0;
      this->enc_x = 0l;
      this->enc_y = 0l;
      this->enc_z = 0l;
      this->vel_x_mm_s = 0.0;
      this->vel_y_mm_s = 0.0;
      this->vel_z_mm_s = 0.0;
      this->vel_x_cnt_s = 0l;
      this->vel_y_cnt_s = 0l;
      this->vel_z_cnt_s = 0l;
      this->sw_x = 0;
      this->sw_y = 0;
      this->sw_z = 0;
      this->moving_x = false;
      this->moving_y = false;
      this->moving_z = false;
      this->any_moving = false;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _pos_x_mm_type =
    double;
  _pos_x_mm_type pos_x_mm;
  using _pos_y_mm_type =
    double;
  _pos_y_mm_type pos_y_mm;
  using _pos_z_mm_type =
    double;
  _pos_z_mm_type pos_z_mm;
  using _enc_x_type =
    int32_t;
  _enc_x_type enc_x;
  using _enc_y_type =
    int32_t;
  _enc_y_type enc_y;
  using _enc_z_type =
    int32_t;
  _enc_z_type enc_z;
  using _vel_x_mm_s_type =
    double;
  _vel_x_mm_s_type vel_x_mm_s;
  using _vel_y_mm_s_type =
    double;
  _vel_y_mm_s_type vel_y_mm_s;
  using _vel_z_mm_s_type =
    double;
  _vel_z_mm_s_type vel_z_mm_s;
  using _vel_x_cnt_s_type =
    int32_t;
  _vel_x_cnt_s_type vel_x_cnt_s;
  using _vel_y_cnt_s_type =
    int32_t;
  _vel_y_cnt_s_type vel_y_cnt_s;
  using _vel_z_cnt_s_type =
    int32_t;
  _vel_z_cnt_s_type vel_z_cnt_s;
  using _sw_x_type =
    uint16_t;
  _sw_x_type sw_x;
  using _sw_y_type =
    uint16_t;
  _sw_y_type sw_y;
  using _sw_z_type =
    uint16_t;
  _sw_z_type sw_z;
  using _moving_x_type =
    bool;
  _moving_x_type moving_x;
  using _moving_y_type =
    bool;
  _moving_y_type moving_y;
  using _moving_z_type =
    bool;
  _moving_z_type moving_z;
  using _any_moving_type =
    bool;
  _any_moving_type any_moving;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__pos_x_mm(
    const double & _arg)
  {
    this->pos_x_mm = _arg;
    return *this;
  }
  Type & set__pos_y_mm(
    const double & _arg)
  {
    this->pos_y_mm = _arg;
    return *this;
  }
  Type & set__pos_z_mm(
    const double & _arg)
  {
    this->pos_z_mm = _arg;
    return *this;
  }
  Type & set__enc_x(
    const int32_t & _arg)
  {
    this->enc_x = _arg;
    return *this;
  }
  Type & set__enc_y(
    const int32_t & _arg)
  {
    this->enc_y = _arg;
    return *this;
  }
  Type & set__enc_z(
    const int32_t & _arg)
  {
    this->enc_z = _arg;
    return *this;
  }
  Type & set__vel_x_mm_s(
    const double & _arg)
  {
    this->vel_x_mm_s = _arg;
    return *this;
  }
  Type & set__vel_y_mm_s(
    const double & _arg)
  {
    this->vel_y_mm_s = _arg;
    return *this;
  }
  Type & set__vel_z_mm_s(
    const double & _arg)
  {
    this->vel_z_mm_s = _arg;
    return *this;
  }
  Type & set__vel_x_cnt_s(
    const int32_t & _arg)
  {
    this->vel_x_cnt_s = _arg;
    return *this;
  }
  Type & set__vel_y_cnt_s(
    const int32_t & _arg)
  {
    this->vel_y_cnt_s = _arg;
    return *this;
  }
  Type & set__vel_z_cnt_s(
    const int32_t & _arg)
  {
    this->vel_z_cnt_s = _arg;
    return *this;
  }
  Type & set__sw_x(
    const uint16_t & _arg)
  {
    this->sw_x = _arg;
    return *this;
  }
  Type & set__sw_y(
    const uint16_t & _arg)
  {
    this->sw_y = _arg;
    return *this;
  }
  Type & set__sw_z(
    const uint16_t & _arg)
  {
    this->sw_z = _arg;
    return *this;
  }
  Type & set__moving_x(
    const bool & _arg)
  {
    this->moving_x = _arg;
    return *this;
  }
  Type & set__moving_y(
    const bool & _arg)
  {
    this->moving_y = _arg;
    return *this;
  }
  Type & set__moving_z(
    const bool & _arg)
  {
    this->moving_z = _arg;
    return *this;
  }
  Type & set__any_moving(
    const bool & _arg)
  {
    this->any_moving = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    servo_interfaces::msg::AxisFeedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const servo_interfaces::msg::AxisFeedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<servo_interfaces::msg::AxisFeedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<servo_interfaces::msg::AxisFeedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::msg::AxisFeedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::msg::AxisFeedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      servo_interfaces::msg::AxisFeedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<servo_interfaces::msg::AxisFeedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<servo_interfaces::msg::AxisFeedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<servo_interfaces::msg::AxisFeedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__servo_interfaces__msg__AxisFeedback
    std::shared_ptr<servo_interfaces::msg::AxisFeedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__servo_interfaces__msg__AxisFeedback
    std::shared_ptr<servo_interfaces::msg::AxisFeedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const AxisFeedback_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->pos_x_mm != other.pos_x_mm) {
      return false;
    }
    if (this->pos_y_mm != other.pos_y_mm) {
      return false;
    }
    if (this->pos_z_mm != other.pos_z_mm) {
      return false;
    }
    if (this->enc_x != other.enc_x) {
      return false;
    }
    if (this->enc_y != other.enc_y) {
      return false;
    }
    if (this->enc_z != other.enc_z) {
      return false;
    }
    if (this->vel_x_mm_s != other.vel_x_mm_s) {
      return false;
    }
    if (this->vel_y_mm_s != other.vel_y_mm_s) {
      return false;
    }
    if (this->vel_z_mm_s != other.vel_z_mm_s) {
      return false;
    }
    if (this->vel_x_cnt_s != other.vel_x_cnt_s) {
      return false;
    }
    if (this->vel_y_cnt_s != other.vel_y_cnt_s) {
      return false;
    }
    if (this->vel_z_cnt_s != other.vel_z_cnt_s) {
      return false;
    }
    if (this->sw_x != other.sw_x) {
      return false;
    }
    if (this->sw_y != other.sw_y) {
      return false;
    }
    if (this->sw_z != other.sw_z) {
      return false;
    }
    if (this->moving_x != other.moving_x) {
      return false;
    }
    if (this->moving_y != other.moving_y) {
      return false;
    }
    if (this->moving_z != other.moving_z) {
      return false;
    }
    if (this->any_moving != other.any_moving) {
      return false;
    }
    return true;
  }
  bool operator!=(const AxisFeedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct AxisFeedback_

// alias to use template instance with default allocator
using AxisFeedback =
  servo_interfaces::msg::AxisFeedback_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace servo_interfaces

#endif  // SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__STRUCT_HPP_
