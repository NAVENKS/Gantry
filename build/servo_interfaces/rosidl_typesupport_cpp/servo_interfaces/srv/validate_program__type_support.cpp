// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from servo_interfaces:srv/ValidateProgram.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "servo_interfaces/srv/detail/validate_program__functions.h"
#include "servo_interfaces/srv/detail/validate_program__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace servo_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ValidateProgram_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ValidateProgram_Request_type_support_ids_t;

static const _ValidateProgram_Request_type_support_ids_t _ValidateProgram_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ValidateProgram_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ValidateProgram_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ValidateProgram_Request_type_support_symbol_names_t _ValidateProgram_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, ValidateProgram_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, ValidateProgram_Request)),
  }
};

typedef struct _ValidateProgram_Request_type_support_data_t
{
  void * data[2];
} _ValidateProgram_Request_type_support_data_t;

static _ValidateProgram_Request_type_support_data_t _ValidateProgram_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ValidateProgram_Request_message_typesupport_map = {
  2,
  "servo_interfaces",
  &_ValidateProgram_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ValidateProgram_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ValidateProgram_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ValidateProgram_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ValidateProgram_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &servo_interfaces__srv__ValidateProgram_Request__get_type_hash,
  &servo_interfaces__srv__ValidateProgram_Request__get_type_description,
  &servo_interfaces__srv__ValidateProgram_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<servo_interfaces::srv::ValidateProgram_Request>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::ValidateProgram_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, ValidateProgram_Request)() {
  return get_message_type_support_handle<servo_interfaces::srv::ValidateProgram_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "servo_interfaces/srv/detail/validate_program__functions.h"
// already included above
// #include "servo_interfaces/srv/detail/validate_program__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace servo_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ValidateProgram_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ValidateProgram_Response_type_support_ids_t;

static const _ValidateProgram_Response_type_support_ids_t _ValidateProgram_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ValidateProgram_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ValidateProgram_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ValidateProgram_Response_type_support_symbol_names_t _ValidateProgram_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, ValidateProgram_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, ValidateProgram_Response)),
  }
};

typedef struct _ValidateProgram_Response_type_support_data_t
{
  void * data[2];
} _ValidateProgram_Response_type_support_data_t;

static _ValidateProgram_Response_type_support_data_t _ValidateProgram_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ValidateProgram_Response_message_typesupport_map = {
  2,
  "servo_interfaces",
  &_ValidateProgram_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ValidateProgram_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ValidateProgram_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ValidateProgram_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ValidateProgram_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &servo_interfaces__srv__ValidateProgram_Response__get_type_hash,
  &servo_interfaces__srv__ValidateProgram_Response__get_type_description,
  &servo_interfaces__srv__ValidateProgram_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<servo_interfaces::srv::ValidateProgram_Response>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::ValidateProgram_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, ValidateProgram_Response)() {
  return get_message_type_support_handle<servo_interfaces::srv::ValidateProgram_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "servo_interfaces/srv/detail/validate_program__functions.h"
// already included above
// #include "servo_interfaces/srv/detail/validate_program__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace servo_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ValidateProgram_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ValidateProgram_Event_type_support_ids_t;

static const _ValidateProgram_Event_type_support_ids_t _ValidateProgram_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ValidateProgram_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ValidateProgram_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ValidateProgram_Event_type_support_symbol_names_t _ValidateProgram_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, ValidateProgram_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, ValidateProgram_Event)),
  }
};

typedef struct _ValidateProgram_Event_type_support_data_t
{
  void * data[2];
} _ValidateProgram_Event_type_support_data_t;

static _ValidateProgram_Event_type_support_data_t _ValidateProgram_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ValidateProgram_Event_message_typesupport_map = {
  2,
  "servo_interfaces",
  &_ValidateProgram_Event_message_typesupport_ids.typesupport_identifier[0],
  &_ValidateProgram_Event_message_typesupport_symbol_names.symbol_name[0],
  &_ValidateProgram_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ValidateProgram_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ValidateProgram_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &servo_interfaces__srv__ValidateProgram_Event__get_type_hash,
  &servo_interfaces__srv__ValidateProgram_Event__get_type_description,
  &servo_interfaces__srv__ValidateProgram_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<servo_interfaces::srv::ValidateProgram_Event>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::ValidateProgram_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, ValidateProgram_Event)() {
  return get_message_type_support_handle<servo_interfaces::srv::ValidateProgram_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "servo_interfaces/srv/detail/validate_program__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace servo_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _ValidateProgram_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ValidateProgram_type_support_ids_t;

static const _ValidateProgram_type_support_ids_t _ValidateProgram_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ValidateProgram_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ValidateProgram_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ValidateProgram_type_support_symbol_names_t _ValidateProgram_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, ValidateProgram)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, ValidateProgram)),
  }
};

typedef struct _ValidateProgram_type_support_data_t
{
  void * data[2];
} _ValidateProgram_type_support_data_t;

static _ValidateProgram_type_support_data_t _ValidateProgram_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ValidateProgram_service_typesupport_map = {
  2,
  "servo_interfaces",
  &_ValidateProgram_service_typesupport_ids.typesupport_identifier[0],
  &_ValidateProgram_service_typesupport_symbol_names.symbol_name[0],
  &_ValidateProgram_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ValidateProgram_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ValidateProgram_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<servo_interfaces::srv::ValidateProgram_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<servo_interfaces::srv::ValidateProgram_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<servo_interfaces::srv::ValidateProgram_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<servo_interfaces::srv::ValidateProgram>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<servo_interfaces::srv::ValidateProgram>,
  &servo_interfaces__srv__ValidateProgram__get_type_hash,
  &servo_interfaces__srv__ValidateProgram__get_type_description,
  &servo_interfaces__srv__ValidateProgram__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<servo_interfaces::srv::ValidateProgram>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::ValidateProgram_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, ValidateProgram)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<servo_interfaces::srv::ValidateProgram>();
}

#ifdef __cplusplus
}
#endif
