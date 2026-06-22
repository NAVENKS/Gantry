// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from servo_interfaces:msg/DriveStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/drive_status.h"


#ifndef SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__STRUCT_H_
#define SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'status_text'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/DriveStatus in the package servo_interfaces.
typedef struct servo_interfaces__msg__DriveStatus
{
  bool servo_on;
  bool halted;
  bool sto;
  bool server_on;
  uint16_t sw_x;
  uint16_t sw_y;
  uint16_t sw_z;
  rosidl_runtime_c__String status_text;
} servo_interfaces__msg__DriveStatus;

// Struct for a sequence of servo_interfaces__msg__DriveStatus.
typedef struct servo_interfaces__msg__DriveStatus__Sequence
{
  servo_interfaces__msg__DriveStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} servo_interfaces__msg__DriveStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SERVO_INTERFACES__MSG__DETAIL__DRIVE_STATUS__STRUCT_H_
