
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_Goal() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__MoveTo_Goal__init(msg: *mut MoveTo_Goal) -> bool;
    fn servo_interfaces__action__MoveTo_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_Goal>, size: usize) -> bool;
    fn servo_interfaces__action__MoveTo_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_Goal>);
    fn servo_interfaces__action__MoveTo_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveTo_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveTo_Goal>) -> bool;
}

// Corresponds to servo_interfaces__action__MoveTo_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub target_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feed_mm_s: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub label: rosidl_runtime_rs::String,

}



impl Default for MoveTo_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__MoveTo_Goal__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__MoveTo_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveTo_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveTo_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveTo_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/MoveTo_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_Goal() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_Result() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__MoveTo_Result__init(msg: *mut MoveTo_Result) -> bool;
    fn servo_interfaces__action__MoveTo_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_Result>, size: usize) -> bool;
    fn servo_interfaces__action__MoveTo_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_Result>);
    fn servo_interfaces__action__MoveTo_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveTo_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveTo_Result>) -> bool;
}

// Corresponds to servo_interfaces__action__MoveTo_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_z: f64,

}



impl Default for MoveTo_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__MoveTo_Result__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__MoveTo_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveTo_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveTo_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveTo_Result where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/MoveTo_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_Result() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__MoveTo_Feedback__init(msg: *mut MoveTo_Feedback) -> bool;
    fn servo_interfaces__action__MoveTo_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_Feedback>, size: usize) -> bool;
    fn servo_interfaces__action__MoveTo_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_Feedback>);
    fn servo_interfaces__action__MoveTo_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveTo_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveTo_Feedback>) -> bool;
}

// Corresponds to servo_interfaces__action__MoveTo_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_z: f64,

}



impl Default for MoveTo_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__MoveTo_Feedback__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__MoveTo_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveTo_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveTo_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveTo_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/MoveTo_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_Feedback() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__MoveTo_FeedbackMessage__init(msg: *mut MoveTo_FeedbackMessage) -> bool;
    fn servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_FeedbackMessage>, size: usize) -> bool;
    fn servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_FeedbackMessage>);
    fn servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveTo_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveTo_FeedbackMessage>) -> bool;
}

// Corresponds to servo_interfaces__action__MoveTo_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::MoveTo_Feedback,

}



impl Default for MoveTo_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__MoveTo_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__MoveTo_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveTo_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveTo_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveTo_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/MoveTo_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_FeedbackMessage() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_Goal() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__RunProgram_Goal__init(msg: *mut RunProgram_Goal) -> bool;
    fn servo_interfaces__action__RunProgram_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_Goal>, size: usize) -> bool;
    fn servo_interfaces__action__RunProgram_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_Goal>);
    fn servo_interfaces__action__RunProgram_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunProgram_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<RunProgram_Goal>) -> bool;
}

// Corresponds to servo_interfaces__action__RunProgram_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub program_json: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub points_json: rosidl_runtime_rs::String,

}



impl Default for RunProgram_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__RunProgram_Goal__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__RunProgram_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunProgram_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunProgram_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunProgram_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/RunProgram_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_Goal() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_Result() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__RunProgram_Result__init(msg: *mut RunProgram_Result) -> bool;
    fn servo_interfaces__action__RunProgram_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_Result>, size: usize) -> bool;
    fn servo_interfaces__action__RunProgram_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_Result>);
    fn servo_interfaces__action__RunProgram_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunProgram_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<RunProgram_Result>) -> bool;
}

// Corresponds to servo_interfaces__action__RunProgram_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub lines_executed: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub abort_reason: rosidl_runtime_rs::String,

}



impl Default for RunProgram_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__RunProgram_Result__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__RunProgram_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunProgram_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunProgram_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunProgram_Result where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/RunProgram_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_Result() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__RunProgram_Feedback__init(msg: *mut RunProgram_Feedback) -> bool;
    fn servo_interfaces__action__RunProgram_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_Feedback>, size: usize) -> bool;
    fn servo_interfaces__action__RunProgram_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_Feedback>);
    fn servo_interfaces__action__RunProgram_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunProgram_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<RunProgram_Feedback>) -> bool;
}

// Corresponds to servo_interfaces__action__RunProgram_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_line: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_command: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pos_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pos_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pos_z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub loop_depth: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub loop_iteration: i32,

}



impl Default for RunProgram_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__RunProgram_Feedback__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__RunProgram_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunProgram_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunProgram_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunProgram_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/RunProgram_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_Feedback() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__RunProgram_FeedbackMessage__init(msg: *mut RunProgram_FeedbackMessage) -> bool;
    fn servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_FeedbackMessage>, size: usize) -> bool;
    fn servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_FeedbackMessage>);
    fn servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunProgram_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<RunProgram_FeedbackMessage>) -> bool;
}

// Corresponds to servo_interfaces__action__RunProgram_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::RunProgram_Feedback,

}



impl Default for RunProgram_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__RunProgram_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__RunProgram_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunProgram_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunProgram_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunProgram_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/RunProgram_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_FeedbackMessage() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_Goal() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__HomeAxis_Goal__init(msg: *mut HomeAxis_Goal) -> bool;
    fn servo_interfaces__action__HomeAxis_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_Goal>, size: usize) -> bool;
    fn servo_interfaces__action__HomeAxis_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_Goal>);
    fn servo_interfaces__action__HomeAxis_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HomeAxis_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_Goal>) -> bool;
}

// Corresponds to servo_interfaces__action__HomeAxis_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_Goal {
    /// "X", "Y", "Z", or "ALL"
    pub axis: rosidl_runtime_rs::String,

    /// CiA 402 homing method (0x23 = index, 0x22 = neg limit, etc.)
    pub homing_method: i32,

    /// speed during homing search
    pub homing_speed_mm_s: f64,

    /// speed during zero search
    pub homing_speed_zero_mm_s: f64,

}



impl Default for HomeAxis_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__HomeAxis_Goal__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__HomeAxis_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HomeAxis_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HomeAxis_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/HomeAxis_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_Goal() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_Result() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__HomeAxis_Result__init(msg: *mut HomeAxis_Result) -> bool;
    fn servo_interfaces__action__HomeAxis_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_Result>, size: usize) -> bool;
    fn servo_interfaces__action__HomeAxis_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_Result>);
    fn servo_interfaces__action__HomeAxis_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HomeAxis_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_Result>) -> bool;
}

// Corresponds to servo_interfaces__action__HomeAxis_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

    /// raw encoder count stored as X home
    pub homed_pos_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub homed_pos_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub homed_pos_z: f64,

}



impl Default for HomeAxis_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__HomeAxis_Result__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__HomeAxis_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HomeAxis_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HomeAxis_Result where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/HomeAxis_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_Result() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__HomeAxis_Feedback__init(msg: *mut HomeAxis_Feedback) -> bool;
    fn servo_interfaces__action__HomeAxis_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_Feedback>, size: usize) -> bool;
    fn servo_interfaces__action__HomeAxis_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_Feedback>);
    fn servo_interfaces__action__HomeAxis_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HomeAxis_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_Feedback>) -> bool;
}

// Corresponds to servo_interfaces__action__HomeAxis_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_Feedback {
    /// "SEARCHING", "ZEROING", "MOVING_TO_ORIGIN", "DONE"
    pub phase: rosidl_runtime_rs::String,

    /// which axis is currently homing
    pub current_axis: rosidl_runtime_rs::String,

    /// current position in old mm frame
    pub current_pos_mm: f64,

}



impl Default for HomeAxis_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__HomeAxis_Feedback__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__HomeAxis_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HomeAxis_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HomeAxis_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/HomeAxis_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_Feedback() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__HomeAxis_FeedbackMessage__init(msg: *mut HomeAxis_FeedbackMessage) -> bool;
    fn servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_FeedbackMessage>, size: usize) -> bool;
    fn servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_FeedbackMessage>);
    fn servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HomeAxis_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_FeedbackMessage>) -> bool;
}

// Corresponds to servo_interfaces__action__HomeAxis_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::HomeAxis_Feedback,

}



impl Default for HomeAxis_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__HomeAxis_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__HomeAxis_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HomeAxis_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HomeAxis_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/HomeAxis_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_FeedbackMessage() }
  }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__MoveTo_SendGoal_Request__init(msg: *mut MoveTo_SendGoal_Request) -> bool;
    fn servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_SendGoal_Request>, size: usize) -> bool;
    fn servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_SendGoal_Request>);
    fn servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveTo_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveTo_SendGoal_Request>) -> bool;
}

// Corresponds to servo_interfaces__action__MoveTo_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::MoveTo_Goal,

}



impl Default for MoveTo_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__MoveTo_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__MoveTo_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveTo_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveTo_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveTo_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/MoveTo_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_SendGoal_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__MoveTo_SendGoal_Response__init(msg: *mut MoveTo_SendGoal_Response) -> bool;
    fn servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_SendGoal_Response>, size: usize) -> bool;
    fn servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_SendGoal_Response>);
    fn servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveTo_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveTo_SendGoal_Response>) -> bool;
}

// Corresponds to servo_interfaces__action__MoveTo_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for MoveTo_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__MoveTo_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__MoveTo_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveTo_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveTo_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveTo_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/MoveTo_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_SendGoal_Response() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__MoveTo_GetResult_Request__init(msg: *mut MoveTo_GetResult_Request) -> bool;
    fn servo_interfaces__action__MoveTo_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_GetResult_Request>, size: usize) -> bool;
    fn servo_interfaces__action__MoveTo_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_GetResult_Request>);
    fn servo_interfaces__action__MoveTo_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveTo_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveTo_GetResult_Request>) -> bool;
}

// Corresponds to servo_interfaces__action__MoveTo_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for MoveTo_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__MoveTo_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__MoveTo_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveTo_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveTo_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveTo_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/MoveTo_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_GetResult_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__MoveTo_GetResult_Response__init(msg: *mut MoveTo_GetResult_Response) -> bool;
    fn servo_interfaces__action__MoveTo_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_GetResult_Response>, size: usize) -> bool;
    fn servo_interfaces__action__MoveTo_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveTo_GetResult_Response>);
    fn servo_interfaces__action__MoveTo_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveTo_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveTo_GetResult_Response>) -> bool;
}

// Corresponds to servo_interfaces__action__MoveTo_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::MoveTo_Result,

}



impl Default for MoveTo_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__MoveTo_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__MoveTo_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveTo_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__MoveTo_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveTo_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveTo_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/MoveTo_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__MoveTo_GetResult_Response() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__RunProgram_SendGoal_Request__init(msg: *mut RunProgram_SendGoal_Request) -> bool;
    fn servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_SendGoal_Request>, size: usize) -> bool;
    fn servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_SendGoal_Request>);
    fn servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunProgram_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RunProgram_SendGoal_Request>) -> bool;
}

// Corresponds to servo_interfaces__action__RunProgram_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::RunProgram_Goal,

}



impl Default for RunProgram_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__RunProgram_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__RunProgram_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunProgram_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunProgram_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunProgram_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/RunProgram_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_SendGoal_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__RunProgram_SendGoal_Response__init(msg: *mut RunProgram_SendGoal_Response) -> bool;
    fn servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_SendGoal_Response>, size: usize) -> bool;
    fn servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_SendGoal_Response>);
    fn servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunProgram_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RunProgram_SendGoal_Response>) -> bool;
}

// Corresponds to servo_interfaces__action__RunProgram_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for RunProgram_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__RunProgram_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__RunProgram_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunProgram_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunProgram_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunProgram_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/RunProgram_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_SendGoal_Response() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__RunProgram_GetResult_Request__init(msg: *mut RunProgram_GetResult_Request) -> bool;
    fn servo_interfaces__action__RunProgram_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_GetResult_Request>, size: usize) -> bool;
    fn servo_interfaces__action__RunProgram_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_GetResult_Request>);
    fn servo_interfaces__action__RunProgram_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunProgram_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RunProgram_GetResult_Request>) -> bool;
}

// Corresponds to servo_interfaces__action__RunProgram_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for RunProgram_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__RunProgram_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__RunProgram_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunProgram_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunProgram_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunProgram_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/RunProgram_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_GetResult_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__RunProgram_GetResult_Response__init(msg: *mut RunProgram_GetResult_Response) -> bool;
    fn servo_interfaces__action__RunProgram_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_GetResult_Response>, size: usize) -> bool;
    fn servo_interfaces__action__RunProgram_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunProgram_GetResult_Response>);
    fn servo_interfaces__action__RunProgram_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunProgram_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RunProgram_GetResult_Response>) -> bool;
}

// Corresponds to servo_interfaces__action__RunProgram_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::RunProgram_Result,

}



impl Default for RunProgram_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__RunProgram_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__RunProgram_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunProgram_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__RunProgram_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunProgram_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunProgram_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/RunProgram_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__RunProgram_GetResult_Response() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__HomeAxis_SendGoal_Request__init(msg: *mut HomeAxis_SendGoal_Request) -> bool;
    fn servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_SendGoal_Request>, size: usize) -> bool;
    fn servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_SendGoal_Request>);
    fn servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HomeAxis_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_SendGoal_Request>) -> bool;
}

// Corresponds to servo_interfaces__action__HomeAxis_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::HomeAxis_Goal,

}



impl Default for HomeAxis_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__HomeAxis_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__HomeAxis_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HomeAxis_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HomeAxis_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/HomeAxis_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_SendGoal_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__HomeAxis_SendGoal_Response__init(msg: *mut HomeAxis_SendGoal_Response) -> bool;
    fn servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_SendGoal_Response>, size: usize) -> bool;
    fn servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_SendGoal_Response>);
    fn servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HomeAxis_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_SendGoal_Response>) -> bool;
}

// Corresponds to servo_interfaces__action__HomeAxis_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for HomeAxis_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__HomeAxis_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__HomeAxis_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HomeAxis_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HomeAxis_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/HomeAxis_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_SendGoal_Response() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__HomeAxis_GetResult_Request__init(msg: *mut HomeAxis_GetResult_Request) -> bool;
    fn servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_GetResult_Request>, size: usize) -> bool;
    fn servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_GetResult_Request>);
    fn servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HomeAxis_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_GetResult_Request>) -> bool;
}

// Corresponds to servo_interfaces__action__HomeAxis_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for HomeAxis_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__HomeAxis_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__HomeAxis_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HomeAxis_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HomeAxis_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/HomeAxis_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_GetResult_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__action__HomeAxis_GetResult_Response__init(msg: *mut HomeAxis_GetResult_Response) -> bool;
    fn servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_GetResult_Response>, size: usize) -> bool;
    fn servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_GetResult_Response>);
    fn servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HomeAxis_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<HomeAxis_GetResult_Response>) -> bool;
}

// Corresponds to servo_interfaces__action__HomeAxis_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::HomeAxis_Result,

}



impl Default for HomeAxis_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__action__HomeAxis_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__action__HomeAxis_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HomeAxis_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HomeAxis_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/action/HomeAxis_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__action__HomeAxis_GetResult_Response() }
  }
}






#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__MoveTo_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__action__MoveTo_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct MoveTo_SendGoal;

impl rosidl_runtime_rs::Service for MoveTo_SendGoal {
    type Request = MoveTo_SendGoal_Request;
    type Response = MoveTo_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__MoveTo_SendGoal() }
    }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__MoveTo_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__action__MoveTo_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct MoveTo_GetResult;

impl rosidl_runtime_rs::Service for MoveTo_GetResult {
    type Request = MoveTo_GetResult_Request;
    type Response = MoveTo_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__MoveTo_GetResult() }
    }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__RunProgram_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__action__RunProgram_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct RunProgram_SendGoal;

impl rosidl_runtime_rs::Service for RunProgram_SendGoal {
    type Request = RunProgram_SendGoal_Request;
    type Response = RunProgram_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__RunProgram_SendGoal() }
    }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__RunProgram_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__action__RunProgram_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct RunProgram_GetResult;

impl rosidl_runtime_rs::Service for RunProgram_GetResult {
    type Request = RunProgram_GetResult_Request;
    type Response = RunProgram_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__RunProgram_GetResult() }
    }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__HomeAxis_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__action__HomeAxis_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct HomeAxis_SendGoal;

impl rosidl_runtime_rs::Service for HomeAxis_SendGoal {
    type Request = HomeAxis_SendGoal_Request;
    type Response = HomeAxis_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__HomeAxis_SendGoal() }
    }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__HomeAxis_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__action__HomeAxis_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct HomeAxis_GetResult;

impl rosidl_runtime_rs::Service for HomeAxis_GetResult {
    type Request = HomeAxis_GetResult_Request;
    type Response = HomeAxis_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__action__HomeAxis_GetResult() }
    }
}


