// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from servo_interfaces:msg/ProgramStatus.idl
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
#include "servo_interfaces/msg/detail/program_status__struct.h"
#include "servo_interfaces/msg/detail/program_status__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool servo_interfaces__msg__program_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[51];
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
    assert(strncmp("servo_interfaces.msg._program_status.ProgramStatus", full_classname_dest, 50) == 0);
  }
  servo_interfaces__msg__ProgramStatus * ros_message = _ros_message;
  {  // running
    PyObject * field = PyObject_GetAttrString(_pymsg, "running");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->running = (Py_True == field);
    Py_DECREF(field);
  }
  {  // aborted
    PyObject * field = PyObject_GetAttrString(_pymsg, "aborted");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->aborted = (Py_True == field);
    Py_DECREF(field);
  }
  {  // line_index
    PyObject * field = PyObject_GetAttrString(_pymsg, "line_index");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->line_index = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // loop_depth
    PyObject * field = PyObject_GetAttrString(_pymsg, "loop_depth");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->loop_depth = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // loop_iteration
    PyObject * field = PyObject_GetAttrString(_pymsg, "loop_iteration");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->loop_iteration = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * servo_interfaces__msg__program_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ProgramStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("servo_interfaces.msg._program_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ProgramStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  servo_interfaces__msg__ProgramStatus * ros_message = (servo_interfaces__msg__ProgramStatus *)raw_ros_message;
  {  // running
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->running ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "running", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // aborted
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->aborted ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "aborted", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // line_index
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->line_index);
    {
      int rc = PyObject_SetAttrString(_pymessage, "line_index", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // loop_depth
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->loop_depth);
    {
      int rc = PyObject_SetAttrString(_pymessage, "loop_depth", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // loop_iteration
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->loop_iteration);
    {
      int rc = PyObject_SetAttrString(_pymessage, "loop_iteration", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
