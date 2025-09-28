// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from custom_interfaces:srv/DataTypes.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "custom_interfaces/srv/detail/data_types__functions.h"
#include "custom_interfaces/srv/detail/data_types__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace custom_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _DataTypes_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _DataTypes_Request_type_support_ids_t;

static const _DataTypes_Request_type_support_ids_t _DataTypes_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _DataTypes_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _DataTypes_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _DataTypes_Request_type_support_symbol_names_t _DataTypes_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, custom_interfaces, srv, DataTypes_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, custom_interfaces, srv, DataTypes_Request)),
  }
};

typedef struct _DataTypes_Request_type_support_data_t
{
  void * data[2];
} _DataTypes_Request_type_support_data_t;

static _DataTypes_Request_type_support_data_t _DataTypes_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _DataTypes_Request_message_typesupport_map = {
  2,
  "custom_interfaces",
  &_DataTypes_Request_message_typesupport_ids.typesupport_identifier[0],
  &_DataTypes_Request_message_typesupport_symbol_names.symbol_name[0],
  &_DataTypes_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t DataTypes_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_DataTypes_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &custom_interfaces__srv__DataTypes_Request__get_type_hash,
  &custom_interfaces__srv__DataTypes_Request__get_type_description,
  &custom_interfaces__srv__DataTypes_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace custom_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<custom_interfaces::srv::DataTypes_Request>()
{
  return &::custom_interfaces::srv::rosidl_typesupport_cpp::DataTypes_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, custom_interfaces, srv, DataTypes_Request)() {
  return get_message_type_support_handle<custom_interfaces::srv::DataTypes_Request>();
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
// #include "custom_interfaces/srv/detail/data_types__functions.h"
// already included above
// #include "custom_interfaces/srv/detail/data_types__struct.hpp"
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

namespace custom_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _DataTypes_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _DataTypes_Response_type_support_ids_t;

static const _DataTypes_Response_type_support_ids_t _DataTypes_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _DataTypes_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _DataTypes_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _DataTypes_Response_type_support_symbol_names_t _DataTypes_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, custom_interfaces, srv, DataTypes_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, custom_interfaces, srv, DataTypes_Response)),
  }
};

typedef struct _DataTypes_Response_type_support_data_t
{
  void * data[2];
} _DataTypes_Response_type_support_data_t;

static _DataTypes_Response_type_support_data_t _DataTypes_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _DataTypes_Response_message_typesupport_map = {
  2,
  "custom_interfaces",
  &_DataTypes_Response_message_typesupport_ids.typesupport_identifier[0],
  &_DataTypes_Response_message_typesupport_symbol_names.symbol_name[0],
  &_DataTypes_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t DataTypes_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_DataTypes_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &custom_interfaces__srv__DataTypes_Response__get_type_hash,
  &custom_interfaces__srv__DataTypes_Response__get_type_description,
  &custom_interfaces__srv__DataTypes_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace custom_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<custom_interfaces::srv::DataTypes_Response>()
{
  return &::custom_interfaces::srv::rosidl_typesupport_cpp::DataTypes_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, custom_interfaces, srv, DataTypes_Response)() {
  return get_message_type_support_handle<custom_interfaces::srv::DataTypes_Response>();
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
// #include "custom_interfaces/srv/detail/data_types__functions.h"
// already included above
// #include "custom_interfaces/srv/detail/data_types__struct.hpp"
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

namespace custom_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _DataTypes_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _DataTypes_Event_type_support_ids_t;

static const _DataTypes_Event_type_support_ids_t _DataTypes_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _DataTypes_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _DataTypes_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _DataTypes_Event_type_support_symbol_names_t _DataTypes_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, custom_interfaces, srv, DataTypes_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, custom_interfaces, srv, DataTypes_Event)),
  }
};

typedef struct _DataTypes_Event_type_support_data_t
{
  void * data[2];
} _DataTypes_Event_type_support_data_t;

static _DataTypes_Event_type_support_data_t _DataTypes_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _DataTypes_Event_message_typesupport_map = {
  2,
  "custom_interfaces",
  &_DataTypes_Event_message_typesupport_ids.typesupport_identifier[0],
  &_DataTypes_Event_message_typesupport_symbol_names.symbol_name[0],
  &_DataTypes_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t DataTypes_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_DataTypes_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &custom_interfaces__srv__DataTypes_Event__get_type_hash,
  &custom_interfaces__srv__DataTypes_Event__get_type_description,
  &custom_interfaces__srv__DataTypes_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace custom_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<custom_interfaces::srv::DataTypes_Event>()
{
  return &::custom_interfaces::srv::rosidl_typesupport_cpp::DataTypes_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, custom_interfaces, srv, DataTypes_Event)() {
  return get_message_type_support_handle<custom_interfaces::srv::DataTypes_Event>();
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
// #include "custom_interfaces/srv/detail/data_types__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace custom_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _DataTypes_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _DataTypes_type_support_ids_t;

static const _DataTypes_type_support_ids_t _DataTypes_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _DataTypes_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _DataTypes_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _DataTypes_type_support_symbol_names_t _DataTypes_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, custom_interfaces, srv, DataTypes)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, custom_interfaces, srv, DataTypes)),
  }
};

typedef struct _DataTypes_type_support_data_t
{
  void * data[2];
} _DataTypes_type_support_data_t;

static _DataTypes_type_support_data_t _DataTypes_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _DataTypes_service_typesupport_map = {
  2,
  "custom_interfaces",
  &_DataTypes_service_typesupport_ids.typesupport_identifier[0],
  &_DataTypes_service_typesupport_symbol_names.symbol_name[0],
  &_DataTypes_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t DataTypes_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_DataTypes_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<custom_interfaces::srv::DataTypes_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<custom_interfaces::srv::DataTypes_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<custom_interfaces::srv::DataTypes_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<custom_interfaces::srv::DataTypes>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<custom_interfaces::srv::DataTypes>,
  &custom_interfaces__srv__DataTypes__get_type_hash,
  &custom_interfaces__srv__DataTypes__get_type_description,
  &custom_interfaces__srv__DataTypes__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace custom_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<custom_interfaces::srv::DataTypes>()
{
  return &::custom_interfaces::srv::rosidl_typesupport_cpp::DataTypes_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, custom_interfaces, srv, DataTypes)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<custom_interfaces::srv::DataTypes>();
}

#ifdef __cplusplus
}
#endif
