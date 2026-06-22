// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from servo_interfaces:msg/AxisFeedback.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/axis_feedback.h"


#ifndef SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__STRUCT_H_
#define SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__STRUCT_H_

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

/// Struct defined in msg/AxisFeedback in the package servo_interfaces.
/**
  * AxisFeedback.msg — published continuously by motion_controller_node
  * Contains BOTH raw encoder counts AND mm positions for all 3 axes.
  * Subscribed by teleop, GUI, logger, or any monitor node.
 */
typedef struct servo_interfaces__msg__AxisFeedback
{
  builtin_interfaces__msg__Time stamp;
  /// ── Positions ─────────────────────────────────────────────────────────────────
  /// X position in millimetres (from home zero)
  double pos_x_mm;
  /// Y position in millimetres
  double pos_y_mm;
  /// Z position in millimetres
  double pos_z_mm;
  /// ── Raw encoder counts (what the drive actually reports) ─────────────────────
  /// raw X encoder count (absolute, from drive)
  int32_t enc_x;
  /// raw Y encoder count
  int32_t enc_y;
  /// raw Z encoder count
  int32_t enc_z;
  /// ── Velocity ─────────────────────────────────────────────────────────────────
  /// X velocity in mm/s
  double vel_x_mm_s;
  /// Y velocity in mm/s
  double vel_y_mm_s;
  /// Z velocity in mm/s
  double vel_z_mm_s;
  /// X velocity in counts/s (raw)
  int32_t vel_x_cnt_s;
  /// Y velocity in counts/s
  int32_t vel_y_cnt_s;
  /// Z velocity in counts/s
  int32_t vel_z_cnt_s;
  /// ── Drive state ───────────────────────────────────────────────────────────────
  /// CiA 402 statusword axis X
  uint16_t sw_x;
  /// CiA 402 statusword axis Y
  uint16_t sw_y;
  /// CiA 402 statusword axis Z
  uint16_t sw_z;
  /// True when |vel_x| > threshold
  bool moving_x;
  bool moving_y;
  bool moving_z;
  /// True when any axis is moving
  bool any_moving;
} servo_interfaces__msg__AxisFeedback;

// Struct for a sequence of servo_interfaces__msg__AxisFeedback.
typedef struct servo_interfaces__msg__AxisFeedback__Sequence
{
  servo_interfaces__msg__AxisFeedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} servo_interfaces__msg__AxisFeedback__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SERVO_INTERFACES__MSG__DETAIL__AXIS_FEEDBACK__STRUCT_H_
