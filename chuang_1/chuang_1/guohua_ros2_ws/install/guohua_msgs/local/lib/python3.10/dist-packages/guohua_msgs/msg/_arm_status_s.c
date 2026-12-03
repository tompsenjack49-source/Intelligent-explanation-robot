// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from guohua_msgs:msg/ArmStatus.idl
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
#include "guohua_msgs/msg/detail/arm_status__struct.h"
#include "guohua_msgs/msg/detail/arm_status__functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"
#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool guohua_msgs__msg__arm_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[38];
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
    assert(strncmp("guohua_msgs.msg._arm_status.ArmStatus", full_classname_dest, 37) == 0);
  }
  guohua_msgs__msg__ArmStatus * ros_message = _ros_message;
  {  // header
    PyObject * field = PyObject_GetAttrString(_pymsg, "header");
    if (!field) {
      return false;
    }
    if (!std_msgs__msg__header__convert_from_py(field, &ros_message->header)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // linked
    PyObject * field = PyObject_GetAttrString(_pymsg, "linked");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->linked = (Py_True == field);
    Py_DECREF(field);
  }
  {  // servo_op
    PyObject * field = PyObject_GetAttrString(_pymsg, "servo_op");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->servo_op = (Py_True == field);
    Py_DECREF(field);
  }
  {  // soft_estop_normal
    PyObject * field = PyObject_GetAttrString(_pymsg, "soft_estop_normal");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->soft_estop_normal = (Py_True == field);
    Py_DECREF(field);
  }
  {  // servo_enabled
    PyObject * field = PyObject_GetAttrString(_pymsg, "servo_enabled");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->servo_enabled = (Py_True == field);
    Py_DECREF(field);
  }
  {  // servo_enabled_reported
    PyObject * field = PyObject_GetAttrString(_pymsg, "servo_enabled_reported");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->servo_enabled_reported = (Py_True == field);
    Py_DECREF(field);
  }
  {  // speed_percent
    PyObject * field = PyObject_GetAttrString(_pymsg, "speed_percent");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->speed_percent = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // motion_state
    PyObject * field = PyObject_GetAttrString(_pymsg, "motion_state");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motion_state = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // ready
    PyObject * field = PyObject_GetAttrString(_pymsg, "ready");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->ready = (Py_True == field);
    Py_DECREF(field);
  }
  {  // alarms
    PyObject * field = PyObject_GetAttrString(_pymsg, "alarms");
    if (!field) {
      return false;
    }
    {
      PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'alarms'");
      if (!seq_field) {
        Py_DECREF(field);
        return false;
      }
      Py_ssize_t size = PySequence_Size(field);
      if (-1 == size) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
      if (!rosidl_runtime_c__String__Sequence__init(&(ros_message->alarms), size)) {
        PyErr_SetString(PyExc_RuntimeError, "unable to create String__Sequence ros_message");
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
      rosidl_runtime_c__String * dest = ros_message->alarms.data;
      for (Py_ssize_t i = 0; i < size; ++i) {
        PyObject * item = PySequence_Fast_GET_ITEM(seq_field, i);
        if (!item) {
          Py_DECREF(seq_field);
          Py_DECREF(field);
          return false;
        }
        assert(PyUnicode_Check(item));
        PyObject * encoded_item = PyUnicode_AsUTF8String(item);
        if (!encoded_item) {
          Py_DECREF(seq_field);
          Py_DECREF(field);
          return false;
        }
        rosidl_runtime_c__String__assign(&dest[i], PyBytes_AS_STRING(encoded_item));
        Py_DECREF(encoded_item);
      }
      Py_DECREF(seq_field);
    }
    Py_DECREF(field);
  }
  {  // config_sha256
    PyObject * field = PyObject_GetAttrString(_pymsg, "config_sha256");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->config_sha256, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * guohua_msgs__msg__arm_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ArmStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("guohua_msgs.msg._arm_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ArmStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  guohua_msgs__msg__ArmStatus * ros_message = (guohua_msgs__msg__ArmStatus *)raw_ros_message;
  {  // header
    PyObject * field = NULL;
    field = std_msgs__msg__header__convert_to_py(&ros_message->header);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "header", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // linked
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->linked ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "linked", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // servo_op
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->servo_op ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "servo_op", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // soft_estop_normal
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->soft_estop_normal ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "soft_estop_normal", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // servo_enabled
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->servo_enabled ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "servo_enabled", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // servo_enabled_reported
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->servo_enabled_reported ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "servo_enabled_reported", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // speed_percent
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->speed_percent);
    {
      int rc = PyObject_SetAttrString(_pymessage, "speed_percent", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motion_state
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->motion_state);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motion_state", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ready
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->ready ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "ready", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // alarms
    PyObject * field = NULL;
    size_t size = ros_message->alarms.size;
    rosidl_runtime_c__String * src = ros_message->alarms.data;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    for (size_t i = 0; i < size; ++i) {
      PyObject * decoded_item = PyUnicode_DecodeUTF8(src[i].data, strlen(src[i].data), "replace");
      if (!decoded_item) {
        return NULL;
      }
      int rc = PyList_SetItem(field, i, decoded_item);
      (void)rc;
      assert(rc == 0);
    }
    assert(PySequence_Check(field));
    {
      int rc = PyObject_SetAttrString(_pymessage, "alarms", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // config_sha256
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->config_sha256.data,
      strlen(ros_message->config_sha256.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "config_sha256", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
