#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__SetMode_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__SetMode_Request__init(msg: *mut SetMode_Request) -> bool;
    fn servo_interfaces__srv__SetMode_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetMode_Request>, size: usize) -> bool;
    fn servo_interfaces__srv__SetMode_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetMode_Request>);
    fn servo_interfaces__srv__SetMode_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetMode_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetMode_Request>) -> bool;
}

// Corresponds to servo_interfaces__srv__SetMode_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetMode_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub mode: i32,

}



impl Default for SetMode_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__SetMode_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__SetMode_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetMode_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetMode_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetMode_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetMode_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetMode_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetMode_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/SetMode_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__SetMode_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__SetMode_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__SetMode_Response__init(msg: *mut SetMode_Response) -> bool;
    fn servo_interfaces__srv__SetMode_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetMode_Response>, size: usize) -> bool;
    fn servo_interfaces__srv__SetMode_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetMode_Response>);
    fn servo_interfaces__srv__SetMode_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetMode_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetMode_Response>) -> bool;
}

// Corresponds to servo_interfaces__srv__SetMode_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetMode_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for SetMode_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__SetMode_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__SetMode_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetMode_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetMode_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetMode_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetMode_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetMode_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetMode_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/SetMode_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__SetMode_Response() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__Jog_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__Jog_Request__init(msg: *mut Jog_Request) -> bool;
    fn servo_interfaces__srv__Jog_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Jog_Request>, size: usize) -> bool;
    fn servo_interfaces__srv__Jog_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Jog_Request>);
    fn servo_interfaces__srv__Jog_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Jog_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Jog_Request>) -> bool;
}

// Corresponds to servo_interfaces__srv__Jog_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Jog_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub axis: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub dist_mm: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feed_mm_s: f64,

}



impl Default for Jog_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__Jog_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__Jog_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Jog_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__Jog_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__Jog_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__Jog_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Jog_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Jog_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/Jog_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__Jog_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__Jog_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__Jog_Response__init(msg: *mut Jog_Response) -> bool;
    fn servo_interfaces__srv__Jog_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Jog_Response>, size: usize) -> bool;
    fn servo_interfaces__srv__Jog_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Jog_Response>);
    fn servo_interfaces__srv__Jog_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Jog_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Jog_Response>) -> bool;
}

// Corresponds to servo_interfaces__srv__Jog_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Jog_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_pos_mm: f64,

}



impl Default for Jog_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__Jog_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__Jog_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Jog_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__Jog_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__Jog_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__Jog_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Jog_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Jog_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/Jog_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__Jog_Response() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__ParseProgram_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__ParseProgram_Request__init(msg: *mut ParseProgram_Request) -> bool;
    fn servo_interfaces__srv__ParseProgram_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ParseProgram_Request>, size: usize) -> bool;
    fn servo_interfaces__srv__ParseProgram_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ParseProgram_Request>);
    fn servo_interfaces__srv__ParseProgram_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ParseProgram_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ParseProgram_Request>) -> bool;
}

// Corresponds to servo_interfaces__srv__ParseProgram_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ParseProgram_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub ngc_text: rosidl_runtime_rs::String,

}



impl Default for ParseProgram_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__ParseProgram_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__ParseProgram_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ParseProgram_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ParseProgram_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ParseProgram_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ParseProgram_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ParseProgram_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ParseProgram_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/ParseProgram_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__ParseProgram_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__ParseProgram_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__ParseProgram_Response__init(msg: *mut ParseProgram_Response) -> bool;
    fn servo_interfaces__srv__ParseProgram_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ParseProgram_Response>, size: usize) -> bool;
    fn servo_interfaces__srv__ParseProgram_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ParseProgram_Response>);
    fn servo_interfaces__srv__ParseProgram_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ParseProgram_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ParseProgram_Response>) -> bool;
}

// Corresponds to servo_interfaces__srv__ParseProgram_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ParseProgram_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub program_json: rosidl_runtime_rs::String,

}



impl Default for ParseProgram_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__ParseProgram_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__ParseProgram_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ParseProgram_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ParseProgram_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ParseProgram_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ParseProgram_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ParseProgram_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ParseProgram_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/ParseProgram_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__ParseProgram_Response() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__LoadFile_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__LoadFile_Request__init(msg: *mut LoadFile_Request) -> bool;
    fn servo_interfaces__srv__LoadFile_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LoadFile_Request>, size: usize) -> bool;
    fn servo_interfaces__srv__LoadFile_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LoadFile_Request>);
    fn servo_interfaces__srv__LoadFile_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LoadFile_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<LoadFile_Request>) -> bool;
}

// Corresponds to servo_interfaces__srv__LoadFile_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LoadFile_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub file_path: rosidl_runtime_rs::String,

}



impl Default for LoadFile_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__LoadFile_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__LoadFile_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LoadFile_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__LoadFile_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__LoadFile_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__LoadFile_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LoadFile_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LoadFile_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/LoadFile_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__LoadFile_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__LoadFile_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__LoadFile_Response__init(msg: *mut LoadFile_Response) -> bool;
    fn servo_interfaces__srv__LoadFile_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LoadFile_Response>, size: usize) -> bool;
    fn servo_interfaces__srv__LoadFile_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LoadFile_Response>);
    fn servo_interfaces__srv__LoadFile_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LoadFile_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<LoadFile_Response>) -> bool;
}

// Corresponds to servo_interfaces__srv__LoadFile_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LoadFile_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub program_json: rosidl_runtime_rs::String,

}



impl Default for LoadFile_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__LoadFile_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__LoadFile_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LoadFile_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__LoadFile_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__LoadFile_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__LoadFile_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LoadFile_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LoadFile_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/LoadFile_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__LoadFile_Response() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__ValidateProgram_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__ValidateProgram_Request__init(msg: *mut ValidateProgram_Request) -> bool;
    fn servo_interfaces__srv__ValidateProgram_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ValidateProgram_Request>, size: usize) -> bool;
    fn servo_interfaces__srv__ValidateProgram_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ValidateProgram_Request>);
    fn servo_interfaces__srv__ValidateProgram_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ValidateProgram_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ValidateProgram_Request>) -> bool;
}

// Corresponds to servo_interfaces__srv__ValidateProgram_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ValidateProgram_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub ngc_text: rosidl_runtime_rs::String,

}



impl Default for ValidateProgram_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__ValidateProgram_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__ValidateProgram_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ValidateProgram_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ValidateProgram_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ValidateProgram_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ValidateProgram_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ValidateProgram_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ValidateProgram_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/ValidateProgram_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__ValidateProgram_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__ValidateProgram_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__ValidateProgram_Response__init(msg: *mut ValidateProgram_Response) -> bool;
    fn servo_interfaces__srv__ValidateProgram_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ValidateProgram_Response>, size: usize) -> bool;
    fn servo_interfaces__srv__ValidateProgram_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ValidateProgram_Response>);
    fn servo_interfaces__srv__ValidateProgram_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ValidateProgram_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ValidateProgram_Response>) -> bool;
}

// Corresponds to servo_interfaces__srv__ValidateProgram_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ValidateProgram_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub valid: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub errors: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,

}



impl Default for ValidateProgram_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__ValidateProgram_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__ValidateProgram_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ValidateProgram_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ValidateProgram_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ValidateProgram_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__ValidateProgram_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ValidateProgram_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ValidateProgram_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/ValidateProgram_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__ValidateProgram_Response() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__GetConfig_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__GetConfig_Request__init(msg: *mut GetConfig_Request) -> bool;
    fn servo_interfaces__srv__GetConfig_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetConfig_Request>, size: usize) -> bool;
    fn servo_interfaces__srv__GetConfig_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetConfig_Request>);
    fn servo_interfaces__srv__GetConfig_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetConfig_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetConfig_Request>) -> bool;
}

// Corresponds to servo_interfaces__srv__GetConfig_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetConfig_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetConfig_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__GetConfig_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__GetConfig_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetConfig_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__GetConfig_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__GetConfig_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__GetConfig_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetConfig_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetConfig_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/GetConfig_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__GetConfig_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__GetConfig_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__GetConfig_Response__init(msg: *mut GetConfig_Response) -> bool;
    fn servo_interfaces__srv__GetConfig_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetConfig_Response>, size: usize) -> bool;
    fn servo_interfaces__srv__GetConfig_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetConfig_Response>);
    fn servo_interfaces__srv__GetConfig_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetConfig_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetConfig_Response>) -> bool;
}

// Corresponds to servo_interfaces__srv__GetConfig_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetConfig_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub config_json: rosidl_runtime_rs::String,

}



impl Default for GetConfig_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__GetConfig_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__GetConfig_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetConfig_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__GetConfig_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__GetConfig_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__GetConfig_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetConfig_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetConfig_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/GetConfig_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__GetConfig_Response() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__SetConfig_Request() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__SetConfig_Request__init(msg: *mut SetConfig_Request) -> bool;
    fn servo_interfaces__srv__SetConfig_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetConfig_Request>, size: usize) -> bool;
    fn servo_interfaces__srv__SetConfig_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetConfig_Request>);
    fn servo_interfaces__srv__SetConfig_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetConfig_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetConfig_Request>) -> bool;
}

// Corresponds to servo_interfaces__srv__SetConfig_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetConfig_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub config_json: rosidl_runtime_rs::String,

}



impl Default for SetConfig_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__SetConfig_Request__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__SetConfig_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetConfig_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetConfig_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetConfig_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetConfig_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetConfig_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetConfig_Request where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/SetConfig_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__SetConfig_Request() }
  }
}


#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__SetConfig_Response() -> *const std::ffi::c_void;
}

#[link(name = "servo_interfaces__rosidl_generator_c")]
extern "C" {
    fn servo_interfaces__srv__SetConfig_Response__init(msg: *mut SetConfig_Response) -> bool;
    fn servo_interfaces__srv__SetConfig_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetConfig_Response>, size: usize) -> bool;
    fn servo_interfaces__srv__SetConfig_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetConfig_Response>);
    fn servo_interfaces__srv__SetConfig_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetConfig_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetConfig_Response>) -> bool;
}

// Corresponds to servo_interfaces__srv__SetConfig_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetConfig_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for SetConfig_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !servo_interfaces__srv__SetConfig_Response__init(&mut msg as *mut _) {
        panic!("Call to servo_interfaces__srv__SetConfig_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetConfig_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetConfig_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetConfig_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { servo_interfaces__srv__SetConfig_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetConfig_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetConfig_Response where Self: Sized {
  const TYPE_NAME: &'static str = "servo_interfaces/srv/SetConfig_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__servo_interfaces__srv__SetConfig_Response() }
  }
}






#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__SetMode() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__srv__SetMode
#[allow(missing_docs, non_camel_case_types)]
pub struct SetMode;

impl rosidl_runtime_rs::Service for SetMode {
    type Request = SetMode_Request;
    type Response = SetMode_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__SetMode() }
    }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__Jog() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__srv__Jog
#[allow(missing_docs, non_camel_case_types)]
pub struct Jog;

impl rosidl_runtime_rs::Service for Jog {
    type Request = Jog_Request;
    type Response = Jog_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__Jog() }
    }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__ParseProgram() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__srv__ParseProgram
#[allow(missing_docs, non_camel_case_types)]
pub struct ParseProgram;

impl rosidl_runtime_rs::Service for ParseProgram {
    type Request = ParseProgram_Request;
    type Response = ParseProgram_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__ParseProgram() }
    }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__LoadFile() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__srv__LoadFile
#[allow(missing_docs, non_camel_case_types)]
pub struct LoadFile;

impl rosidl_runtime_rs::Service for LoadFile {
    type Request = LoadFile_Request;
    type Response = LoadFile_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__LoadFile() }
    }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__ValidateProgram() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__srv__ValidateProgram
#[allow(missing_docs, non_camel_case_types)]
pub struct ValidateProgram;

impl rosidl_runtime_rs::Service for ValidateProgram {
    type Request = ValidateProgram_Request;
    type Response = ValidateProgram_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__ValidateProgram() }
    }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__GetConfig() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__srv__GetConfig
#[allow(missing_docs, non_camel_case_types)]
pub struct GetConfig;

impl rosidl_runtime_rs::Service for GetConfig {
    type Request = GetConfig_Request;
    type Response = GetConfig_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__GetConfig() }
    }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__SetConfig() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__srv__SetConfig
#[allow(missing_docs, non_camel_case_types)]
pub struct SetConfig;

impl rosidl_runtime_rs::Service for SetConfig {
    type Request = SetConfig_Request;
    type Response = SetConfig_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__servo_interfaces__srv__SetConfig() }
    }
}


