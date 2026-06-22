// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from servo_interfaces:srv/Jog.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "servo_interfaces/srv/detail/jog__functions.h"
#include "servo_interfaces/srv/detail/jog__struct.hpp"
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

typedef struct _Jog_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Jog_Request_type_support_ids_t;

static const _Jog_Request_type_support_ids_t _Jog_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Jog_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Jog_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Jog_Request_type_support_symbol_names_t _Jog_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, Jog_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, Jog_Request)),
  }
};

typedef struct _Jog_Request_type_support_data_t
{
  void * data[2];
} _Jog_Request_type_support_data_t;

static _Jog_Request_type_support_data_t _Jog_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Jog_Request_message_typesupport_map = {
  2,
  "servo_interfaces",
  &_Jog_Request_message_typesupport_ids.typesupport_identifier[0],
  &_Jog_Request_message_typesupport_symbol_names.symbol_name[0],
  &_Jog_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Jog_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Jog_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &servo_interfaces__srv__Jog_Request__get_type_hash,
  &servo_interfaces__srv__Jog_Request__get_type_description,
  &servo_interfaces__srv__Jog_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<servo_interfaces::srv::Jog_Request>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::Jog_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, Jog_Request)() {
  return get_message_type_support_handle<servo_interfaces::srv::Jog_Request>();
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
// #include "servo_interfaces/srv/detail/jog__functions.h"
// already included above
// #include "servo_interfaces/srv/detail/jog__struct.hpp"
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

typedef struct _Jog_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Jog_Response_type_support_ids_t;

static const _Jog_Response_type_support_ids_t _Jog_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Jog_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Jog_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Jog_Response_type_support_symbol_names_t _Jog_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, Jog_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, Jog_Response)),
  }
};

typedef struct _Jog_Response_type_support_data_t
{
  void * data[2];
} _Jog_Response_type_support_data_t;

static _Jog_Response_type_support_data_t _Jog_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Jog_Response_message_typesupport_map = {
  2,
  "servo_interfaces",
  &_Jog_Response_message_typesupport_ids.typesupport_identifier[0],
  &_Jog_Response_message_typesupport_symbol_names.symbol_name[0],
  &_Jog_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Jog_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Jog_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &servo_interfaces__srv__Jog_Response__get_type_hash,
  &servo_interfaces__srv__Jog_Response__get_type_description,
  &servo_interfaces__srv__Jog_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<servo_interfaces::srv::Jog_Response>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::Jog_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, Jog_Response)() {
  return get_message_type_support_handle<servo_interfaces::srv::Jog_Response>();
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
// #include "servo_interfaces/srv/detail/jog__functions.h"
// already included above
// #include "servo_interfaces/srv/detail/jog__struct.hpp"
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

typedef struct _Jog_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Jog_Event_type_support_ids_t;

static const _Jog_Event_type_support_ids_t _Jog_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Jog_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Jog_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Jog_Event_type_support_symbol_names_t _Jog_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, Jog_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, Jog_Event)),
  }
};

typedef struct _Jog_Event_type_support_data_t
{
  void * data[2];
} _Jog_Event_type_support_data_t;

static _Jog_Event_type_support_data_t _Jog_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Jog_Event_message_typesupport_map = {
  2,
  "servo_interfaces",
  &_Jog_Event_message_typesupport_ids.typesupport_identifier[0],
  &_Jog_Event_message_typesupport_symbol_names.symbol_name[0],
  &_Jog_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Jog_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Jog_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &servo_interfaces__srv__Jog_Event__get_type_hash,
  &servo_interfaces__srv__Jog_Event__get_type_description,
  &servo_interfaces__srv__Jog_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<servo_interfaces::srv::Jog_Event>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::Jog_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, Jog_Event)() {
  return get_message_type_support_handle<servo_interfaces::srv::Jog_Event>();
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
// #include "servo_interfaces/srv/detail/jog__struct.hpp"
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

typedef struct _Jog_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Jog_type_support_ids_t;

static const _Jog_type_support_ids_t _Jog_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Jog_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Jog_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Jog_type_support_symbol_names_t _Jog_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, servo_interfaces, srv, Jog)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, servo_interfaces, srv, Jog)),
  }
};

typedef struct _Jog_type_support_data_t
{
  void * data[2];
} _Jog_type_support_data_t;

static _Jog_type_support_data_t _Jog_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Jog_service_typesupport_map = {
  2,
  "servo_interfaces",
  &_Jog_service_typesupport_ids.typesupport_identifier[0],
  &_Jog_service_typesupport_symbol_names.symbol_name[0],
  &_Jog_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t Jog_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Jog_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<servo_interfaces::srv::Jog_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<servo_interfaces::srv::Jog_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<servo_interfaces::srv::Jog_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<servo_interfaces::srv::Jog>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<servo_interfaces::srv::Jog>,
  &servo_interfaces__srv__Jog__get_type_hash,
  &servo_interfaces__srv__Jog__get_type_description,
  &servo_interfaces__srv__Jog__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace servo_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<servo_interfaces::srv::Jog>()
{
  return &::servo_interfaces::srv::rosidl_typesupport_cpp::Jog_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, servo_interfaces, srv, Jog)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<servo_interfaces::srv::Jog>();
}

#ifdef __cplusplus
}
#endif
