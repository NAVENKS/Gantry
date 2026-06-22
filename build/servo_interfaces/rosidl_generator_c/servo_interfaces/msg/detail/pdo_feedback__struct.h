// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from servo_interfaces:msg/PdoFeedback.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/pdo_feedback.h"


#ifndef SERVO_INTERFACES__MSG__DETAIL__PDO_FEEDBACK__STRUCT_H_
#define SERVO_INTERFACES__MSG__DETAIL__PDO_FEEDBACK__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/PdoFeedback in the package servo_interfaces.
typedef struct servo_interfaces__msg__PdoFeedback
{
  builtin_interfaces__msg__Time stamp;
  uint16_t sw_x;
  int32_t pos_x;
  int32_t vel_x;
  uint16_t sw_y;
  int32_t pos_y;
  int32_t vel_y;
  uint16_t sw_z;
  int32_t pos_z;
  int32_t vel_z;
} servo_interfaces__msg__PdoFeedback;

// Struct for a sequence of servo_interfaces__msg__PdoFeedback.
typedef struct servo_interfaces__msg__PdoFeedback__Sequence
{
  servo_interfaces__msg__PdoFeedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} servo_interfaces__msg__PdoFeedback__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SERVO_INTERFACES__MSG__DETAIL__PDO_FEEDBACK__STRUCT_H_
