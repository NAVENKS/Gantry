#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__msg__PdoFeedback() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__msg__PdoFeedback__init(msg: *mut PdoFeedback) -> bool;
    fn servo_interfaces__msg__PdoFeedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<PdoFeedback>, size: usize) -> bool;
    fn servo_interfaces__msg__PdoFeedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<PdoFeedback>);
    fn servo_interfaces__msg__PdoFeedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<PdoFeedback>, out_seq: *mut rosidl_runtime_rs::Sequence<PdoFeedback>) -> bool;
}

// Corresponds to servo_interfaces__msg__PdoFeedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct PdoFeedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sw_x: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pos_x: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub vel_x: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sw_y: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pos_y: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub vel_y: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sw_z: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pos_z: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub vel_z: i32,

}



impl Default for PdoFeedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__msg__PdoFeedback__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__msg__PdoFeedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for PdoFeedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__PdoFeedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__PdoFeedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__PdoFeedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for PdoFeedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for PdoFeedback where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/msg/PdoFeedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__msg__PdoFeedback() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__msg__PdoCommand() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__msg__PdoCommand__init(msg: *mut PdoCommand) -> bool;
    fn servo_interfaces__msg__PdoCommand__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<PdoCommand>, size: usize) -> bool;
    fn servo_interfaces__msg__PdoCommand__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<PdoCommand>);
    fn servo_interfaces__msg__PdoCommand__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<PdoCommand>, out_seq: *mut rosidl_runtime_rs::Sequence<PdoCommand>) -> bool;
}

// Corresponds to servo_interfaces__msg__PdoCommand
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct PdoCommand {

    // This member is not documented.
    #[allow(missing_docs)]
    pub cw_x: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pos_x: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub cw_y: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pos_y: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub cw_z: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pos_z: i32,

}



impl Default for PdoCommand {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__msg__PdoCommand__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__msg__PdoCommand__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for PdoCommand {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__PdoCommand__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__PdoCommand__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__PdoCommand__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for PdoCommand {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for PdoCommand where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/msg/PdoCommand";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__msg__PdoCommand() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__msg__DriveStatus() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__msg__DriveStatus__init(msg: *mut DriveStatus) -> bool;
    fn servo_interfaces__msg__DriveStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<DriveStatus>, size: usize) -> bool;
    fn servo_interfaces__msg__DriveStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<DriveStatus>);
    fn servo_interfaces__msg__DriveStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<DriveStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<DriveStatus>) -> bool;
}

// Corresponds to servo_interfaces__msg__DriveStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct DriveStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub servo_on: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub halted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sto: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub server_on: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sw_x: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sw_y: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sw_z: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub status_text: rosidl_runtime_rs::String,

}



impl Default for DriveStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__msg__DriveStatus__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__msg__DriveStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for DriveStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__DriveStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__DriveStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__DriveStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for DriveStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for DriveStatus where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/msg/DriveStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__msg__DriveStatus() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__msg__ProgramStatus() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__msg__ProgramStatus__init(msg: *mut ProgramStatus) -> bool;
    fn servo_interfaces__msg__ProgramStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ProgramStatus>, size: usize) -> bool;
    fn servo_interfaces__msg__ProgramStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ProgramStatus>);
    fn servo_interfaces__msg__ProgramStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ProgramStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<ProgramStatus>) -> bool;
}

// Corresponds to servo_interfaces__msg__ProgramStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ProgramStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub running: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub aborted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub line_index: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub loop_depth: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub loop_iteration: i32,

}



impl Default for ProgramStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__msg__ProgramStatus__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__msg__ProgramStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ProgramStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__ProgramStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__ProgramStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__ProgramStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ProgramStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ProgramStatus where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/msg/ProgramStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__msg__ProgramStatus() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__msg__AxisFeedback() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__msg__AxisFeedback__init(msg: *mut AxisFeedback) -> bool;
    fn servo_interfaces__msg__AxisFeedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AxisFeedback>, size: usize) -> bool;
    fn servo_interfaces__msg__AxisFeedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AxisFeedback>);
    fn servo_interfaces__msg__AxisFeedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AxisFeedback>, out_seq: *mut rosidl_runtime_rs::Sequence<AxisFeedback>) -> bool;
}

// Corresponds to servo_interfaces__msg__AxisFeedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// AxisFeedback.msg — published continuously by motion_controller_node
/// Contains BOTH raw encoder counts AND mm positions for all 3 axes.
/// Subscribed by teleop, GUI, logger, or any monitor node.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AxisFeedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

    /// ── Positions ─────────────────────────────────────────────────────────────────
    /// X position in millimetres (from home zero)
    pub pos_x_mm: f64,

    /// Y position in millimetres
    pub pos_y_mm: f64,

    /// Z position in millimetres
    pub pos_z_mm: f64,

    /// ── Raw encoder counts (what the drive actually reports) ─────────────────────
    /// raw X encoder count (absolute, from drive)
    pub enc_x: i32,

    /// raw Y encoder count
    pub enc_y: i32,

    /// raw Z encoder count
    pub enc_z: i32,

    /// ── Velocity ─────────────────────────────────────────────────────────────────
    /// X velocity in mm/s
    pub vel_x_mm_s: f64,

    /// Y velocity in mm/s
    pub vel_y_mm_s: f64,

    /// Z velocity in mm/s
    pub vel_z_mm_s: f64,

    /// X velocity in counts/s (raw)
    pub vel_x_cnt_s: i32,

    /// Y velocity in counts/s
    pub vel_y_cnt_s: i32,

    /// Z velocity in counts/s
    pub vel_z_cnt_s: i32,

    /// ── Drive state ───────────────────────────────────────────────────────────────
    /// CiA 402 statusword axis X
    pub sw_x: u16,

    /// CiA 402 statusword axis Y
    pub sw_y: u16,

    /// CiA 402 statusword axis Z
    pub sw_z: u16,

    /// True when |vel_x| > threshold
    pub moving_x: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub moving_y: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub moving_z: bool,

    /// True when any axis is moving
    pub any_moving: bool,

}



impl Default for AxisFeedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__msg__AxisFeedback__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__msg__AxisFeedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AxisFeedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__AxisFeedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__AxisFeedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__msg__AxisFeedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AxisFeedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AxisFeedback where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/msg/AxisFeedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__msg__AxisFeedback() }
  }
}


