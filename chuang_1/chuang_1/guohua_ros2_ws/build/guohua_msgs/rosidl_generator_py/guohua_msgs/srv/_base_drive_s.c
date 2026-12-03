// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from guohua_msgs:srv/BaseDrive.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "guohua_msgs/srv/detail/base_drive__struct.h"
#include "guohua_msgs/srv/detail/base_drive__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool guohua_msgs__srv__base_drive__request__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[46];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("guohua_msgs.srv._base_drive.BaseDrive_Request", full_classname_dest, 45) == 0);
  }
  guohua_msgs__srv__BaseDrive_Request * ros_message = _ros_message;
  {  // linear_direction
    PyObject * field = PyObject_GetAttrString(_pymsg, "linear_direction");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->linear_direction, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // linear_raw
    PyObject * field = PyObject_GetAttrString(_pymsg, "linear_raw");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->linear_raw = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // angular_direction
    PyObject * field = PyObject_GetAttrString(_pymsg, "angular_direction");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->angular_direction, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // angular_raw
    PyObject * field = PyObject_GetAttrString(_pymsg, "angular_raw");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->angular_raw = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // light_bits
    PyObject * field = PyObject_GetAttrString(_pymsg, "light_bits");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->light_bits = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // duration_ms
    PyObject * field = PyObject_GetAttrString(_pymsg, "duration_ms");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->duration_ms = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * guohua_msgs__srv__base_drive__request__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of BaseDrive_Request */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("guohua_msgs.srv._base_drive");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "BaseDrive_Request");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  guohua_msgs__srv__BaseDrive_Request * ros_message = (guohua_msgs__srv__BaseDrive_Request *)raw_ros_message;
  {  // linear_direction
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->linear_direction.data,
      strlen(ros_message->linear_direction.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "linear_direction", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // linear_raw
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->linear_raw);
    {
      int rc = PyObject_SetAttrString(_pymessage, "linear_raw", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // angular_direction
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->angular_direction.data,
      strlen(ros_message->angular_direction.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "angular_direction", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // angular_raw
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->angular_raw);
    {
      int rc = PyObject_SetAttrString(_pymessage, "angular_raw", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // light_bits
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->light_bits);
    {
      int rc = PyObject_SetAttrString(_pymessage, "light_bits", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // duration_ms
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->duration_ms);
    {
      int rc = PyObject_SetAttrString(_pymessage, "duration_ms", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}

#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
// already included above
// #include <Python.h>
// already included above
// #include <stdbool.h>
// already included above
// #include "numpy/ndarrayobject.h"
// already included above
// #include "rosidl_runtime_c/visibility_control.h"
// already included above
// #include "guohua_msgs/srv/detail/base_drive__struct.h"
// already included above
// #include "guohua_msgs/srv/detail/base_drive__functions.h"

// already included above
// #include "rosidl_runtime_c/string.h"
// already included above
// #include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool guohua_msgs__srv__base_drive__response__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[47];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("guohua_msgs.srv._base_drive.BaseDrive_Response", full_classname_dest, 46) == 0);
  }
  guohua_msgs__srv__BaseDrive_Response * ros_message = _ros_message;
  {  // accepted
    PyObject * field = PyObject_GetAttrString(_pymsg, "accepted");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->accepted = (Py_True == field);
    Py_DECREF(field);
  }
  {  // stop_frames_sent
    PyObject * field = PyObject_GetAttrString(_pymsg, "stop_frames_sent");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->stop_frames_sent = (Py_True == field);
    Py_DECREF(field);
  }
  {  // frame_hex
    PyObject * field = PyObject_GetAttrString(_pymsg, "frame_hex");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->frame_hex, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // message
    PyObject * field = PyObject_GetAttrString(_pymsg, "message");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->message, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * guohua_msgs__srv__base_drive__response__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of BaseDrive_Response */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("guohua_msgs.srv._base_drive");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "BaseDrive_Response");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  guohua_msgs__srv__BaseDrive_Response * ros_message = (guohua_msgs__srv__BaseDrive_Response *)raw_ros_message;
  {  // accepted
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->accepted ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "accepted", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // stop_frames_sent
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->stop_frames_sent ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "stop_frames_sent", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // frame_hex
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->frame_hex.data,
      strlen(ros_message->frame_hex.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "frame_hex", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // message
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->message.data,
      strlen(ros_message->message.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "message", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
