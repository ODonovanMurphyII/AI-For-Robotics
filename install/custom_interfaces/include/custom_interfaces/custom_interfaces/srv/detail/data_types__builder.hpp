// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_interfaces:srv/DataTypes.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_interfaces/srv/data_types.hpp"


#ifndef CUSTOM_INTERFACES__SRV__DETAIL__DATA_TYPES__BUILDER_HPP_
#define CUSTOM_INTERFACES__SRV__DETAIL__DATA_TYPES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_interfaces/srv/detail/data_types__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_interfaces
{

namespace srv
{

namespace builder
{

class Init_DataTypes_Request_numbers
{
public:
  Init_DataTypes_Request_numbers()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::custom_interfaces::srv::DataTypes_Request numbers(::custom_interfaces::srv::DataTypes_Request::_numbers_type arg)
  {
    msg_.numbers = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_interfaces::srv::DataTypes_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_interfaces::srv::DataTypes_Request>()
{
  return custom_interfaces::srv::builder::Init_DataTypes_Request_numbers();
}

}  // namespace custom_interfaces


namespace custom_interfaces
{

namespace srv
{

namespace builder
{

class Init_DataTypes_Response_average
{
public:
  Init_DataTypes_Response_average()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::custom_interfaces::srv::DataTypes_Response average(::custom_interfaces::srv::DataTypes_Response::_average_type arg)
  {
    msg_.average = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_interfaces::srv::DataTypes_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_interfaces::srv::DataTypes_Response>()
{
  return custom_interfaces::srv::builder::Init_DataTypes_Response_average();
}

}  // namespace custom_interfaces


namespace custom_interfaces
{

namespace srv
{

namespace builder
{

class Init_DataTypes_Event_response
{
public:
  explicit Init_DataTypes_Event_response(::custom_interfaces::srv::DataTypes_Event & msg)
  : msg_(msg)
  {}
  ::custom_interfaces::srv::DataTypes_Event response(::custom_interfaces::srv::DataTypes_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_interfaces::srv::DataTypes_Event msg_;
};

class Init_DataTypes_Event_request
{
public:
  explicit Init_DataTypes_Event_request(::custom_interfaces::srv::DataTypes_Event & msg)
  : msg_(msg)
  {}
  Init_DataTypes_Event_response request(::custom_interfaces::srv::DataTypes_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_DataTypes_Event_response(msg_);
  }

private:
  ::custom_interfaces::srv::DataTypes_Event msg_;
};

class Init_DataTypes_Event_info
{
public:
  Init_DataTypes_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DataTypes_Event_request info(::custom_interfaces::srv::DataTypes_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_DataTypes_Event_request(msg_);
  }

private:
  ::custom_interfaces::srv::DataTypes_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_interfaces::srv::DataTypes_Event>()
{
  return custom_interfaces::srv::builder::Init_DataTypes_Event_info();
}

}  // namespace custom_interfaces

#endif  // CUSTOM_INTERFACES__SRV__DETAIL__DATA_TYPES__BUILDER_HPP_
