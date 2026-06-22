cmake_minimum_required(VERSION 3.8)
project(servo_interfaces)

find_package(ament_cmake REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(builtin_interfaces REQUIRED)

rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/PdoFeedback.msg"
  "msg/PdoCommand.msg"
  "msg/DriveStatus.msg"
  "msg/ProgramStatus.msg"
  "msg/AxisFeedback.msg"
  "srv/SetMode.srv"
  "srv/Jog.srv"
  "srv/ParseProgram.srv"
  "srv/LoadFile.srv"
  "srv/ValidateProgram.srv"
  "srv/GetConfig.srv"
  "srv/SetConfig.srv"
  "action/MoveTo.action"
  "action/RunProgram.action"
  "action/HomeAxis.action"
  DEPENDENCIES builtin_interfaces
)

ament_export_dependencies(rosidl_default_runtime)
ament_package()
