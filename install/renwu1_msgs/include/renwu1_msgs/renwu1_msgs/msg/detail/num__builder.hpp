// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from renwu1_msgs:msg/Num.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "renwu1_msgs/msg/num.hpp"


#ifndef RENWU1_MSGS__MSG__DETAIL__NUM__BUILDER_HPP_
#define RENWU1_MSGS__MSG__DETAIL__NUM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "renwu1_msgs/msg/detail/num__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace renwu1_msgs
{

namespace msg
{

namespace builder
{

class Init_Num_num2
{
public:
  explicit Init_Num_num2(::renwu1_msgs::msg::Num & msg)
  : msg_(msg)
  {}
  ::renwu1_msgs::msg::Num num2(::renwu1_msgs::msg::Num::_num2_type arg)
  {
    msg_.num2 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::renwu1_msgs::msg::Num msg_;
};

class Init_Num_num1
{
public:
  Init_Num_num1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Num_num2 num1(::renwu1_msgs::msg::Num::_num1_type arg)
  {
    msg_.num1 = std::move(arg);
    return Init_Num_num2(msg_);
  }

private:
  ::renwu1_msgs::msg::Num msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::renwu1_msgs::msg::Num>()
{
  return renwu1_msgs::msg::builder::Init_Num_num1();
}

}  // namespace renwu1_msgs

#endif  // RENWU1_MSGS__MSG__DETAIL__NUM__BUILDER_HPP_
