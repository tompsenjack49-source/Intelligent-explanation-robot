// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from guohua_msgs:srv/BaseDrive.idl
// generated code does not contain a copyright notice
#include "guohua_msgs/srv/detail/base_drive__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "guohua_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "guohua_msgs/srv/detail/base_drive__struct.h"
#include "guohua_msgs/srv/detail/base_drive__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/string.h"  // angular_direction, linear_direction
#include "rosidl_runtime_c/string_functions.h"  // angular_direction, linear_direction

// forward declare type support functions


using _BaseDrive_Request__ros_msg_type = guohua_msgs__srv__BaseDrive_Request;

static bool _BaseDrive_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _BaseDrive_Request__ros_msg_type * ros_message = static_cast<const _BaseDrive_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: linear_direction
  {
    const rosidl_runtime_c__String * str = &ros_message->linear_direction;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: linear_raw
  {
    cdr << ros_message->linear_raw;
  }

  // Field name: angular_direction
  {
    const rosidl_runtime_c__String * str = &ros_message->angular_direction;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: angular_raw
  {
    cdr << ros_message->angular_raw;
  }

  // Field name: light_bits
  {
    cdr << ros_message->light_bits;
  }

  // Field name: duration_ms
  {
    cdr << ros_message->duration_ms;
  }

  return true;
}

static bool _BaseDrive_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _BaseDrive_Request__ros_msg_type * ros_message = static_cast<_BaseDrive_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: linear_direction
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->linear_direction.data) {
      rosidl_runtime_c__String__init(&ros_message->linear_direction);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->linear_direction,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'linear_direction'\n");
      return false;
    }
  }

  // Field name: linear_raw
  {
    cdr >> ros_message->linear_raw;
  }

  // Field name: angular_direction
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->angular_direction.data) {
      rosidl_runtime_c__String__init(&ros_message->angular_direction);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->angular_direction,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'angular_direction'\n");
      return false;
    }
  }

  // Field name: angular_raw
  {
    cdr >> ros_message->angular_raw;
  }

  // Field name: light_bits
  {
    cdr >> ros_message->light_bits;
  }

  // Field name: duration_ms
  {
    cdr >> ros_message->duration_ms;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_guohua_msgs
size_t get_serialized_size_guohua_msgs__srv__BaseDrive_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _BaseDrive_Request__ros_msg_type * ros_message = static_cast<const _BaseDrive_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name linear_direction
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->linear_direction.size + 1);
  // field.name linear_raw
  {
    size_t item_size = sizeof(ros_message->linear_raw);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name angular_direction
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->angular_direction.size + 1);
  // field.name angular_raw
  {
    size_t item_size = sizeof(ros_message->angular_raw);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name light_bits
  {
    size_t item_size = sizeof(ros_message->light_bits);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name duration_ms
  {
    size_t item_size = sizeof(ros_message->duration_ms);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _BaseDrive_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_guohua_msgs__srv__BaseDrive_Request(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_guohua_msgs
size_t max_serialized_size_guohua_msgs__srv__BaseDrive_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: linear_direction
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: linear_raw
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: angular_direction
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: angular_raw
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: light_bits
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: duration_ms
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = guohua_msgs__srv__BaseDrive_Request;
    is_plain =
      (
      offsetof(DataType, duration_ms) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _BaseDrive_Request__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_guohua_msgs__srv__BaseDrive_Request(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_BaseDrive_Request = {
  "guohua_msgs::srv",
  "BaseDrive_Request",
  _BaseDrive_Request__cdr_serialize,
  _BaseDrive_Request__cdr_deserialize,
  _BaseDrive_Request__get_serialized_size,
  _BaseDrive_Request__max_serialized_size
};

static rosidl_message_type_support_t _BaseDrive_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_BaseDrive_Request,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, guohua_msgs, srv, BaseDrive_Request)() {
  return &_BaseDrive_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "guohua_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "guohua_msgs/srv/detail/base_drive__struct.h"
// already included above
// #include "guohua_msgs/srv/detail/base_drive__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

// already included above
// #include "rosidl_runtime_c/string.h"  // frame_hex, message
// already included above
// #include "rosidl_runtime_c/string_functions.h"  // frame_hex, message

// forward declare type support functions


using _BaseDrive_Response__ros_msg_type = guohua_msgs__srv__BaseDrive_Response;

static bool _BaseDrive_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _BaseDrive_Response__ros_msg_type * ros_message = static_cast<const _BaseDrive_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: accepted
  {
    cdr << (ros_message->accepted ? true : false);
  }

  // Field name: stop_frames_sent
  {
    cdr << (ros_message->stop_frames_sent ? true : false);
  }

  // Field name: frame_hex
  {
    const rosidl_runtime_c__String * str = &ros_message->frame_hex;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: message
  {
    const rosidl_runtime_c__String * str = &ros_message->message;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

static bool _BaseDrive_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _BaseDrive_Response__ros_msg_type * ros_message = static_cast<_BaseDrive_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: accepted
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->accepted = tmp ? true : false;
  }

  // Field name: stop_frames_sent
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->stop_frames_sent = tmp ? true : false;
  }

  // Field name: frame_hex
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->frame_hex.data) {
      rosidl_runtime_c__String__init(&ros_message->frame_hex);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->frame_hex,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'frame_hex'\n");
      return false;
    }
  }

  // Field name: message
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->message.data) {
      rosidl_runtime_c__String__init(&ros_message->message);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->message,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'message'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_guohua_msgs
size_t get_serialized_size_guohua_msgs__srv__BaseDrive_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _BaseDrive_Response__ros_msg_type * ros_message = static_cast<const _BaseDrive_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name accepted
  {
    size_t item_size = sizeof(ros_message->accepted);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name stop_frames_sent
  {
    size_t item_size = sizeof(ros_message->stop_frames_sent);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name frame_hex
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->frame_hex.size + 1);
  // field.name message
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->message.size + 1);

  return current_alignment - initial_alignment;
}

static uint32_t _BaseDrive_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_guohua_msgs__srv__BaseDrive_Response(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_guohua_msgs
size_t max_serialized_size_guohua_msgs__srv__BaseDrive_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: accepted
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: stop_frames_sent
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: frame_hex
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: message
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = guohua_msgs__srv__BaseDrive_Response;
    is_plain =
      (
      offsetof(DataType, message) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _BaseDrive_Response__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_guohua_msgs__srv__BaseDrive_Response(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_BaseDrive_Response = {
  "guohua_msgs::srv",
  "BaseDrive_Response",
  _BaseDrive_Response__cdr_serialize,
  _BaseDrive_Response__cdr_deserialize,
  _BaseDrive_Response__get_serialized_size,
  _BaseDrive_Response__max_serialized_size
};

static rosidl_message_type_support_t _BaseDrive_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_BaseDrive_Response,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, guohua_msgs, srv, BaseDrive_Response)() {
  return &_BaseDrive_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "guohua_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "guohua_msgs/srv/base_drive.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t BaseDrive__callbacks = {
  "guohua_msgs::srv",
  "BaseDrive",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, guohua_msgs, srv, BaseDrive_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, guohua_msgs, srv, BaseDrive_Response)(),
};

static rosidl_service_type_support_t BaseDrive__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &BaseDrive__callbacks,
  get_service_typesupport_handle_function,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, guohua_msgs, srv, BaseDrive)() {
  return &BaseDrive__handle;
}

#if defined(__cplusplus)
}
#endif
