// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from servo_interfaces:srv/LoadFile.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "servo_interfaces/srv/detail/load_file__rosidl_typesupport_introspection_c.h"
#include "servo_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "servo_interfaces/srv/detail/load_file__functions.h"
#include "servo_interfaces/srv/detail/load_file__struct.h"


// Include directives for member types
// Member `file_path`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  servo_interfaces__srv__LoadFile_Request__init(message_memory);
}

void servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_fini_function(void * message_memory)
{
  servo_interfaces__srv__LoadFile_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_message_member_array[1] = {
  {
    "file_path",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(servo_interfaces__srv__LoadFile_Request, file_path),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_message_members = {
  "servo_interfaces__srv",  // message namespace
  "LoadFile_Request",  // message name
  1,  // number of fields
  sizeof(servo_interfaces__srv__LoadFile_Request),
  false,  // has_any_key_member_
  servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_message_member_array,  // message members
  servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_message_type_support_handle = {
  0,
  &servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_message_members,
  get_message_typesupport_handle_function,
  &servo_interfaces__srv__LoadFile_Request__get_type_hash,
  &servo_interfaces__srv__LoadFile_Request__get_type_description,
  &servo_interfaces__srv__LoadFile_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_servo_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile_Request)() {
  if (!servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_message_type_support_handle.typesupport_identifier) {
    servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "servo_interfaces/srv/detail/load_file__rosidl_typesupport_introspection_c.h"
// already included above
// #include "servo_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "servo_interfaces/srv/detail/load_file__functions.h"
// already included above
// #include "servo_interfaces/srv/detail/load_file__struct.h"


// Include directives for member types
// Member `error_message`
// Member `program_json`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  servo_interfaces__srv__LoadFile_Response__init(message_memory);
}

void servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_fini_function(void * message_memory)
{
  servo_interfaces__srv__LoadFile_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_message_member_array[3] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(servo_interfaces__srv__LoadFile_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "error_message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(servo_interfaces__srv__LoadFile_Response, error_message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "program_json",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(servo_interfaces__srv__LoadFile_Response, program_json),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_message_members = {
  "servo_interfaces__srv",  // message namespace
  "LoadFile_Response",  // message name
  3,  // number of fields
  sizeof(servo_interfaces__srv__LoadFile_Response),
  false,  // has_any_key_member_
  servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_message_member_array,  // message members
  servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_message_type_support_handle = {
  0,
  &servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_message_members,
  get_message_typesupport_handle_function,
  &servo_interfaces__srv__LoadFile_Response__get_type_hash,
  &servo_interfaces__srv__LoadFile_Response__get_type_description,
  &servo_interfaces__srv__LoadFile_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_servo_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile_Response)() {
  if (!servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_message_type_support_handle.typesupport_identifier) {
    servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "servo_interfaces/srv/detail/load_file__rosidl_typesupport_introspection_c.h"
// already included above
// #include "servo_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "servo_interfaces/srv/detail/load_file__functions.h"
// already included above
// #include "servo_interfaces/srv/detail/load_file__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "servo_interfaces/srv/load_file.h"
// Member `request`
// Member `response`
// already included above
// #include "servo_interfaces/srv/detail/load_file__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  servo_interfaces__srv__LoadFile_Event__init(message_memory);
}

void servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_fini_function(void * message_memory)
{
  servo_interfaces__srv__LoadFile_Event__fini(message_memory);
}

size_t servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__size_function__LoadFile_Event__request(
  const void * untyped_member)
{
  const servo_interfaces__srv__LoadFile_Request__Sequence * member =
    (const servo_interfaces__srv__LoadFile_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_const_function__LoadFile_Event__request(
  const void * untyped_member, size_t index)
{
  const servo_interfaces__srv__LoadFile_Request__Sequence * member =
    (const servo_interfaces__srv__LoadFile_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_function__LoadFile_Event__request(
  void * untyped_member, size_t index)
{
  servo_interfaces__srv__LoadFile_Request__Sequence * member =
    (servo_interfaces__srv__LoadFile_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__fetch_function__LoadFile_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const servo_interfaces__srv__LoadFile_Request * item =
    ((const servo_interfaces__srv__LoadFile_Request *)
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_const_function__LoadFile_Event__request(untyped_member, index));
  servo_interfaces__srv__LoadFile_Request * value =
    (servo_interfaces__srv__LoadFile_Request *)(untyped_value);
  *value = *item;
}

void servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__assign_function__LoadFile_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  servo_interfaces__srv__LoadFile_Request * item =
    ((servo_interfaces__srv__LoadFile_Request *)
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_function__LoadFile_Event__request(untyped_member, index));
  const servo_interfaces__srv__LoadFile_Request * value =
    (const servo_interfaces__srv__LoadFile_Request *)(untyped_value);
  *item = *value;
}

bool servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__resize_function__LoadFile_Event__request(
  void * untyped_member, size_t size)
{
  servo_interfaces__srv__LoadFile_Request__Sequence * member =
    (servo_interfaces__srv__LoadFile_Request__Sequence *)(untyped_member);
  servo_interfaces__srv__LoadFile_Request__Sequence__fini(member);
  return servo_interfaces__srv__LoadFile_Request__Sequence__init(member, size);
}

size_t servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__size_function__LoadFile_Event__response(
  const void * untyped_member)
{
  const servo_interfaces__srv__LoadFile_Response__Sequence * member =
    (const servo_interfaces__srv__LoadFile_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_const_function__LoadFile_Event__response(
  const void * untyped_member, size_t index)
{
  const servo_interfaces__srv__LoadFile_Response__Sequence * member =
    (const servo_interfaces__srv__LoadFile_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_function__LoadFile_Event__response(
  void * untyped_member, size_t index)
{
  servo_interfaces__srv__LoadFile_Response__Sequence * member =
    (servo_interfaces__srv__LoadFile_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__fetch_function__LoadFile_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const servo_interfaces__srv__LoadFile_Response * item =
    ((const servo_interfaces__srv__LoadFile_Response *)
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_const_function__LoadFile_Event__response(untyped_member, index));
  servo_interfaces__srv__LoadFile_Response * value =
    (servo_interfaces__srv__LoadFile_Response *)(untyped_value);
  *value = *item;
}

void servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__assign_function__LoadFile_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  servo_interfaces__srv__LoadFile_Response * item =
    ((servo_interfaces__srv__LoadFile_Response *)
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_function__LoadFile_Event__response(untyped_member, index));
  const servo_interfaces__srv__LoadFile_Response * value =
    (const servo_interfaces__srv__LoadFile_Response *)(untyped_value);
  *item = *value;
}

bool servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__resize_function__LoadFile_Event__response(
  void * untyped_member, size_t size)
{
  servo_interfaces__srv__LoadFile_Response__Sequence * member =
    (servo_interfaces__srv__LoadFile_Response__Sequence *)(untyped_member);
  servo_interfaces__srv__LoadFile_Response__Sequence__fini(member);
  return servo_interfaces__srv__LoadFile_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(servo_interfaces__srv__LoadFile_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(servo_interfaces__srv__LoadFile_Event, request),  // bytes offset in struct
    NULL,  // default value
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__size_function__LoadFile_Event__request,  // size() function pointer
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_const_function__LoadFile_Event__request,  // get_const(index) function pointer
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_function__LoadFile_Event__request,  // get(index) function pointer
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__fetch_function__LoadFile_Event__request,  // fetch(index, &value) function pointer
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__assign_function__LoadFile_Event__request,  // assign(index, value) function pointer
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__resize_function__LoadFile_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(servo_interfaces__srv__LoadFile_Event, response),  // bytes offset in struct
    NULL,  // default value
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__size_function__LoadFile_Event__response,  // size() function pointer
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_const_function__LoadFile_Event__response,  // get_const(index) function pointer
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__get_function__LoadFile_Event__response,  // get(index) function pointer
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__fetch_function__LoadFile_Event__response,  // fetch(index, &value) function pointer
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__assign_function__LoadFile_Event__response,  // assign(index, value) function pointer
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__resize_function__LoadFile_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_members = {
  "servo_interfaces__srv",  // message namespace
  "LoadFile_Event",  // message name
  3,  // number of fields
  sizeof(servo_interfaces__srv__LoadFile_Event),
  false,  // has_any_key_member_
  servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_member_array,  // message members
  servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_type_support_handle = {
  0,
  &servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_members,
  get_message_typesupport_handle_function,
  &servo_interfaces__srv__LoadFile_Event__get_type_hash,
  &servo_interfaces__srv__LoadFile_Event__get_type_description,
  &servo_interfaces__srv__LoadFile_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_servo_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile_Event)() {
  servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile_Request)();
  servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile_Response)();
  if (!servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_type_support_handle.typesupport_identifier) {
    servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "servo_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "servo_interfaces/srv/detail/load_file__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers servo_interfaces__srv__detail__load_file__rosidl_typesupport_introspection_c__LoadFile_service_members = {
  "servo_interfaces__srv",  // service namespace
  "LoadFile",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // servo_interfaces__srv__detail__load_file__rosidl_typesupport_introspection_c__LoadFile_Request_message_type_support_handle,
  NULL,  // response message
  // servo_interfaces__srv__detail__load_file__rosidl_typesupport_introspection_c__LoadFile_Response_message_type_support_handle
  NULL  // event_message
  // servo_interfaces__srv__detail__load_file__rosidl_typesupport_introspection_c__LoadFile_Response_message_type_support_handle
};


static rosidl_service_type_support_t servo_interfaces__srv__detail__load_file__rosidl_typesupport_introspection_c__LoadFile_service_type_support_handle = {
  0,
  &servo_interfaces__srv__detail__load_file__rosidl_typesupport_introspection_c__LoadFile_service_members,
  get_service_typesupport_handle_function,
  &servo_interfaces__srv__LoadFile_Request__rosidl_typesupport_introspection_c__LoadFile_Request_message_type_support_handle,
  &servo_interfaces__srv__LoadFile_Response__rosidl_typesupport_introspection_c__LoadFile_Response_message_type_support_handle,
  &servo_interfaces__srv__LoadFile_Event__rosidl_typesupport_introspection_c__LoadFile_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    servo_interfaces,
    srv,
    LoadFile
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    servo_interfaces,
    srv,
    LoadFile
  ),
  &servo_interfaces__srv__LoadFile__get_type_hash,
  &servo_interfaces__srv__LoadFile__get_type_description,
  &servo_interfaces__srv__LoadFile__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_servo_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile)(void) {
  if (!servo_interfaces__srv__detail__load_file__rosidl_typesupport_introspection_c__LoadFile_service_type_support_handle.typesupport_identifier) {
    servo_interfaces__srv__detail__load_file__rosidl_typesupport_introspection_c__LoadFile_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)servo_interfaces__srv__detail__load_file__rosidl_typesupport_introspection_c__LoadFile_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, servo_interfaces, srv, LoadFile_Event)()->data;
  }

  return &servo_interfaces__srv__detail__load_file__rosidl_typesupport_introspection_c__LoadFile_service_type_support_handle;
}
