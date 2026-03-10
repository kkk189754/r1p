// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from renwu1_msgs:msg/Num.idl
// generated code does not contain a copyright notice

#include "renwu1_msgs/msg/detail/num__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_renwu1_msgs
const rosidl_type_hash_t *
renwu1_msgs__msg__Num__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xe6, 0x22, 0x3c, 0x2e, 0x2e, 0xfc, 0x32, 0xde,
      0x13, 0xfc, 0x13, 0x90, 0x06, 0x69, 0xdb, 0xb6,
      0x59, 0x8a, 0x90, 0x13, 0x27, 0xa3, 0x43, 0x8d,
      0xd8, 0x9d, 0xe6, 0x87, 0x14, 0x9a, 0xa9, 0x9c,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char renwu1_msgs__msg__Num__TYPE_NAME[] = "renwu1_msgs/msg/Num";

// Define type names, field names, and default values
static char renwu1_msgs__msg__Num__FIELD_NAME__num1[] = "num1";
static char renwu1_msgs__msg__Num__FIELD_NAME__num2[] = "num2";

static rosidl_runtime_c__type_description__Field renwu1_msgs__msg__Num__FIELDS[] = {
  {
    {renwu1_msgs__msg__Num__FIELD_NAME__num1, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {renwu1_msgs__msg__Num__FIELD_NAME__num2, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
renwu1_msgs__msg__Num__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {renwu1_msgs__msg__Num__TYPE_NAME, 19, 19},
      {renwu1_msgs__msg__Num__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int64 num1\n"
  "int64 num2";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
renwu1_msgs__msg__Num__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {renwu1_msgs__msg__Num__TYPE_NAME, 19, 19},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 21, 21},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
renwu1_msgs__msg__Num__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *renwu1_msgs__msg__Num__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
