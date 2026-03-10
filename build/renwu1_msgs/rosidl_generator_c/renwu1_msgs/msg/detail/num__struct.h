// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from renwu1_msgs:msg/Num.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "renwu1_msgs/msg/num.h"


#ifndef RENWU1_MSGS__MSG__DETAIL__NUM__STRUCT_H_
#define RENWU1_MSGS__MSG__DETAIL__NUM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/Num in the package renwu1_msgs.
typedef struct renwu1_msgs__msg__Num
{
  int64_t num1;
  int64_t num2;
} renwu1_msgs__msg__Num;

// Struct for a sequence of renwu1_msgs__msg__Num.
typedef struct renwu1_msgs__msg__Num__Sequence
{
  renwu1_msgs__msg__Num * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} renwu1_msgs__msg__Num__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RENWU1_MSGS__MSG__DETAIL__NUM__STRUCT_H_
