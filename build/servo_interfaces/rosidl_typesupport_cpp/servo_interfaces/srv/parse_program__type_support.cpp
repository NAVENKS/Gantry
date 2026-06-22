// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from servo_interfaces:srv/ParseProgram.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "servo_interfaces/srv/detail/parse_program__functions.h"
#include "servo_interfaces/srv/detail/parse_program__struct.hpp"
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

typedef struct _ParseProgram_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ParseProgram_Request_type_support_ids_t;

static const _ParseProgram_Request_type_support_ids_t _ParseProgram_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ParseProgram_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ParseProgram_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ParseProgram_Request_type_support_symbol_names_t _ParseProgram_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, ParseProgram_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, ParseProgram_Request)),
  }
};

typedef struct _ParseProgram_Request_type_support_data_t
{
  void * data[2];
} _ParseProgram_Request_type_support_data_t;

static _ParseProgram_Request_type_support_data_t _ParseProgram_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ParseProgram_Request_message_typesupport_map = {
  2,
  "servo_interfaces",
  &_ParseProgram_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ParseProgram_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ParseProgram_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ParseProgram_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ParseProgram_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &servo_interfaces__srv__ParseProgram_Request__get_type_hash,
  &servo_interfaces__srv__ParseProgram_Request__get_type_description,
  &servo_interfaces__srv__ParseProgram_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<servo_interfaces::srv::ParseProgram_Request>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::ParseProgram_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, ParseProgram_Request)() {
  return get_message_type_support_handle<servo_interfaces::srv::ParseProgram_Request>();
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
// #include "servo_interfaces/srv/detail/parse_program__functions.h"
// already included above
// #include "servo_interfaces/srv/detail/parse_program__struct.hpp"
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

typedef struct _ParseProgram_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ParseProgram_Response_type_support_ids_t;

static const _ParseProgram_Response_type_support_ids_t _ParseProgram_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ParseProgram_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ParseProgram_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ParseProgram_Response_type_support_symbol_names_t _ParseProgram_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, ParseProgram_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, ParseProgram_Response)),
  }
};

typedef struct _ParseProgram_Response_type_support_data_t
{
  void * data[2];
} _ParseProgram_Response_type_support_data_t;

static _ParseProgram_Response_type_support_data_t _ParseProgram_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ParseProgram_Response_message_typesupport_map = {
  2,
  "servo_interfaces",
  &_ParseProgram_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ParseProgram_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ParseProgram_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ParseProgram_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ParseProgram_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &servo_interfaces__srv__ParseProgram_Response__get_type_hash,
  &servo_interfaces__srv__ParseProgram_Response__get_type_description,
  &servo_interfaces__srv__ParseProgram_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<servo_interfaces::srv::ParseProgram_Response>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::ParseProgram_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, ParseProgram_Response)() {
  return get_message_type_support_handle<servo_interfaces::srv::ParseProgram_Response>();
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
// #include "servo_interfaces/srv/detail/parse_program__functions.h"
// already included above
// #include "servo_interfaces/srv/detail/parse_program__struct.hpp"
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

typedef struct _ParseProgram_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ParseProgram_Event_type_support_ids_t;

static const _ParseProgram_Event_type_support_ids_t _ParseProgram_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ParseProgram_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ParseProgram_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ParseProgram_Event_type_support_symbol_names_t _ParseProgram_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, ParseProgram_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, ParseProgram_Event)),
  }
};

typedef struct _ParseProgram_Event_type_support_data_t
{
  void * data[2];
} _ParseProgram_Event_type_support_data_t;

static _ParseProgram_Event_type_support_data_t _ParseProgram_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ParseProgram_Event_message_typesupport_map = {
  2,
  "servo_interfaces",
  &_ParseProgram_Event_message_typesupport_ids.typesupport_identifier[0],
  &_ParseProgram_Event_message_typesupport_symbol_names.symbol_name[0],
  &_ParseProgram_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ParseProgram_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ParseProgram_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &servo_interfaces__srv__ParseProgram_Event__get_type_hash,
  &servo_interfaces__srv__ParseProgram_Event__get_type_description,
  &servo_interfaces__srv__ParseProgram_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<servo_interfaces::srv::ParseProgram_Event>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::ParseProgram_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, ParseProgram_Event)() {
  return get_message_type_support_handle<servo_interfaces::srv::ParseProgram_Event>();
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
// #include "servo_interfaces/srv/detail/parse_program__struct.hpp"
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

typedef struct _ParseProgram_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ParseProgram_type_support_ids_t;

static const _ParseProgram_type_support_ids_t _ParseProgram_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ParseProgram_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ParseProgram_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ParseProgram_type_support_symbol_names_t _ParseProgram_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, ParseProgram)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, ParseProgram)),
  }
};

typedef struct _ParseProgram_type_support_data_t
{
  void * data[2];
} _ParseProgram_type_support_data_t;

static _ParseProgram_type_support_data_t _ParseProgram_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ParseProgram_service_typesupport_map = {
  2,
  "servo_interfaces",
  &_ParseProgram_service_typesupport_ids.typesupport_identifier[0],
  &_ParseProgram_service_typesupport_symbol_names.symbol_name[0],
  &_ParseProgram_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ParseProgram_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ParseProgram_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<servo_interfaces::srv::ParseProgram_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<servo_interfaces::srv::ParseProgram_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<servo_interfaces::srv::ParseProgram_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<servo_interfaces::srv::ParseProgram>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<servo_interfaces::srv::ParseProgram>,
  &servo_interfaces__srv__ParseProgram__get_type_hash,
  &servo_interfaces__srv__ParseProgram__get_type_description,
  &servo_interfaces__srv__ParseProgram__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<servo_interfaces::srv::ParseProgram>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::ParseProgram_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, ParseProgram)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<servo_interfaces::srv::ParseProgram>();
}

#ifdef __cplusplus
}
#endif
