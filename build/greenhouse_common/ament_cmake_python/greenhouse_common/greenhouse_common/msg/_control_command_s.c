// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from greenhouse_common:msg/ControlCommand.idl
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
#include "greenhouse_common/msg/detail/control_command__struct.h"
#include "greenhouse_common/msg/detail/control_command__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool greenhouse_common__msg__control_command__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[54];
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
    assert(strncmp("greenhouse_common.msg._control_command.ControlCommand", full_classname_dest, 53) == 0);
  }
  greenhouse_common__msg__ControlCommand * ros_message = _ros_message;
  {  // fan_control
    PyObject * field = PyObject_GetAttrString(_pymsg, "fan_control");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->fan_control = (Py_True == field);
    Py_DECREF(field);
  }
  {  // water_pump_control
    PyObject * field = PyObject_GetAttrString(_pymsg, "water_pump_control");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->water_pump_control = (Py_True == field);
    Py_DECREF(field);
  }
  {  // light_control
    PyObject * field = PyObject_GetAttrString(_pymsg, "light_control");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->light_control = (Py_True == field);
    Py_DECREF(field);
  }
  {  // window_control
    PyObject * field = PyObject_GetAttrString(_pymsg, "window_control");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->window_control = (Py_True == field);
    Py_DECREF(field);
  }
  {  // temp_setpoint
    PyObject * field = PyObject_GetAttrString(_pymsg, "temp_setpoint");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->temp_setpoint = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // humidity_setpoint
    PyObject * field = PyObject_GetAttrString(_pymsg, "humidity_setpoint");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->humidity_setpoint = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // device_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "device_id");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->device_id, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * greenhouse_common__msg__control_command__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ControlCommand */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("greenhouse_common.msg._control_command");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ControlCommand");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  greenhouse_common__msg__ControlCommand * ros_message = (greenhouse_common__msg__ControlCommand *)raw_ros_message;
  {  // fan_control
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->fan_control ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "fan_control", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // water_pump_control
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->water_pump_control ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "water_pump_control", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // light_control
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->light_control ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "light_control", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // window_control
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->window_control ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "window_control", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // temp_setpoint
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->temp_setpoint);
    {
      int rc = PyObject_SetAttrString(_pymessage, "temp_setpoint", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // humidity_setpoint
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->humidity_setpoint);
    {
      int rc = PyObject_SetAttrString(_pymessage, "humidity_setpoint", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // device_id
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->device_id.data,
      strlen(ros_message->device_id.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "device_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
