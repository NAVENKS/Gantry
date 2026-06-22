// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from servo_interfaces:srv/SetMode.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/srv/set_mode.h"


#ifndef SERVO_INTERFACES__SRV__DETAIL__SET_MODE__STRUCT_H_
#define SERVO_INTERFACES__SRV__DETAIL__SET_MODE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SetMode in the package servo_interfaces.
typedef struct servo_interfaces__srv__SetMode_Request
{
  int32_t mode;
} servo_interfaces__srv__SetMode_Request;

// Struct for a sequence of servo_interfaces__srv__SetMode_Request.
typedef struct servo_interfaces__srv__SetMode_Request__Sequence
{
  servo_interfaces__srv__SetMode_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} servo_interfaces__srv__SetMode_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SetMode in the package servo_interfaces.
typedef struct servo_interfaces__srv__SetMode_Response
{
  bool success;
  rosidl_runtime_c__String message;
} servo_interfaces__srv__SetMode_Response;

// Struct for a sequence of servo_interfaces__srv__SetMode_Response.
typedef struct servo_interfaces__srv__SetMode_Response__Sequence
{
  servo_interfaces__srv__SetMode_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} servo_interfaces__srv__SetMode_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  servo_interfaces__srv__SetMode_Event__request__MAX_SIZE = 1
};
// response
enum
{
  servo_interfaces__srv__SetMode_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SetMode in the package servo_interfaces.
typedef struct servo_interfaces__srv__SetMode_Event
{
  service_msgs__msg__ServiceEventInfo info;
  servo_interfaces__srv__SetMode_Request__Sequence request;
  servo_interfaces__srv__SetMode_Response__Sequence response;
} servo_interfaces__srv__SetMode_Event;

// Struct for a sequence of servo_interfaces__srv__SetMode_Event.
typedef struct servo_interfaces__srv__SetMode_Event__Sequence
{
  servo_interfaces__srv__SetMode_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} servo_interfaces__srv__SetMode_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SERVO_INTERFACES__SRV__DETAIL__SET_MODE__STRUCT_H_
