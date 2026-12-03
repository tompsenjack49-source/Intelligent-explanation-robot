#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ArmReady_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__ArmReady_Request__init(msg: *mut ArmReady_Request) -> bool;
    fn guohua_msgs__srv__ArmReady_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ArmReady_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__ArmReady_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ArmReady_Request>);
    fn guohua_msgs__srv__ArmReady_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ArmReady_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ArmReady_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__ArmReady_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ArmReady_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for ArmReady_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__ArmReady_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__ArmReady_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ArmReady_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmReady_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmReady_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmReady_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ArmReady_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ArmReady_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/ArmReady_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ArmReady_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ArmReady_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__ArmReady_Response__init(msg: *mut ArmReady_Response) -> bool;
    fn guohua_msgs__srv__ArmReady_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ArmReady_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__ArmReady_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ArmReady_Response>);
    fn guohua_msgs__srv__ArmReady_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ArmReady_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ArmReady_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__ArmReady_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ArmReady_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub trajectory_sent: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub steps: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub alarms: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,

}



impl Default for ArmReady_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__ArmReady_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__ArmReady_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ArmReady_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmReady_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmReady_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmReady_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ArmReady_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ArmReady_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/ArmReady_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ArmReady_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ArmStop_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__ArmStop_Request__init(msg: *mut ArmStop_Request) -> bool;
    fn guohua_msgs__srv__ArmStop_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ArmStop_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__ArmStop_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ArmStop_Request>);
    fn guohua_msgs__srv__ArmStop_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ArmStop_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ArmStop_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__ArmStop_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ArmStop_Request {
    /// left / right / both
    pub arm: rosidl_runtime_rs::String,

}



impl Default for ArmStop_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__ArmStop_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__ArmStop_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ArmStop_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmStop_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmStop_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmStop_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ArmStop_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ArmStop_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/ArmStop_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ArmStop_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ArmStop_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__ArmStop_Response__init(msg: *mut ArmStop_Response) -> bool;
    fn guohua_msgs__srv__ArmStop_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ArmStop_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__ArmStop_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ArmStop_Response>);
    fn guohua_msgs__srv__ArmStop_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ArmStop_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ArmStop_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__ArmStop_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ArmStop_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stop_confirmed: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for ArmStop_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__ArmStop_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__ArmStop_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ArmStop_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmStop_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmStop_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ArmStop_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ArmStop_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ArmStop_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/ArmStop_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ArmStop_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ChangeArmCtrlMode_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__ChangeArmCtrlMode_Request__init(msg: *mut ChangeArmCtrlMode_Request) -> bool;
    fn guohua_msgs__srv__ChangeArmCtrlMode_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ChangeArmCtrlMode_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__ChangeArmCtrlMode_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ChangeArmCtrlMode_Request>);
    fn guohua_msgs__srv__ChangeArmCtrlMode_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ChangeArmCtrlMode_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ChangeArmCtrlMode_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__ChangeArmCtrlMode_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ChangeArmCtrlMode_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub control_mode: i8,

}

impl ChangeArmCtrlMode_Request {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const LOCKED: i8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const READY: i8 = 1;

}


impl Default for ChangeArmCtrlMode_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__ChangeArmCtrlMode_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__ChangeArmCtrlMode_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ChangeArmCtrlMode_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ChangeArmCtrlMode_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ChangeArmCtrlMode_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ChangeArmCtrlMode_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ChangeArmCtrlMode_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ChangeArmCtrlMode_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/ChangeArmCtrlMode_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ChangeArmCtrlMode_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ChangeArmCtrlMode_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__ChangeArmCtrlMode_Response__init(msg: *mut ChangeArmCtrlMode_Response) -> bool;
    fn guohua_msgs__srv__ChangeArmCtrlMode_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ChangeArmCtrlMode_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__ChangeArmCtrlMode_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ChangeArmCtrlMode_Response>);
    fn guohua_msgs__srv__ChangeArmCtrlMode_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ChangeArmCtrlMode_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ChangeArmCtrlMode_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__ChangeArmCtrlMode_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ChangeArmCtrlMode_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub result: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for ChangeArmCtrlMode_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__ChangeArmCtrlMode_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__ChangeArmCtrlMode_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ChangeArmCtrlMode_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ChangeArmCtrlMode_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ChangeArmCtrlMode_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ChangeArmCtrlMode_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ChangeArmCtrlMode_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ChangeArmCtrlMode_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/ChangeArmCtrlMode_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ChangeArmCtrlMode_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandPrepare_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__HandPrepare_Request__init(msg: *mut HandPrepare_Request) -> bool;
    fn guohua_msgs__srv__HandPrepare_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HandPrepare_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__HandPrepare_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HandPrepare_Request>);
    fn guohua_msgs__srv__HandPrepare_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HandPrepare_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<HandPrepare_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__HandPrepare_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandPrepare_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub side: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub position_mode: bool,

}



impl Default for HandPrepare_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__HandPrepare_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__HandPrepare_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HandPrepare_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandPrepare_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandPrepare_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandPrepare_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HandPrepare_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HandPrepare_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/HandPrepare_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandPrepare_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandPrepare_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__HandPrepare_Response__init(msg: *mut HandPrepare_Response) -> bool;
    fn guohua_msgs__srv__HandPrepare_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HandPrepare_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__HandPrepare_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HandPrepare_Response>);
    fn guohua_msgs__srv__HandPrepare_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HandPrepare_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<HandPrepare_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__HandPrepare_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandPrepare_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub speed_readback_confirmed: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub position_mode_confirmed: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for HandPrepare_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__HandPrepare_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__HandPrepare_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HandPrepare_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandPrepare_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandPrepare_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandPrepare_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HandPrepare_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HandPrepare_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/HandPrepare_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandPrepare_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandClearError_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__HandClearError_Request__init(msg: *mut HandClearError_Request) -> bool;
    fn guohua_msgs__srv__HandClearError_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HandClearError_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__HandClearError_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HandClearError_Request>);
    fn guohua_msgs__srv__HandClearError_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HandClearError_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<HandClearError_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__HandClearError_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandClearError_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub side: rosidl_runtime_rs::String,

}



impl Default for HandClearError_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__HandClearError_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__HandClearError_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HandClearError_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandClearError_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandClearError_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandClearError_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HandClearError_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HandClearError_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/HandClearError_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandClearError_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandClearError_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__HandClearError_Response__init(msg: *mut HandClearError_Response) -> bool;
    fn guohua_msgs__srv__HandClearError_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HandClearError_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__HandClearError_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HandClearError_Response>);
    fn guohua_msgs__srv__HandClearError_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HandClearError_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<HandClearError_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__HandClearError_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandClearError_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub cleared: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for HandClearError_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__HandClearError_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__HandClearError_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HandClearError_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandClearError_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandClearError_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandClearError_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HandClearError_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HandClearError_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/HandClearError_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandClearError_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandStop_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__HandStop_Request__init(msg: *mut HandStop_Request) -> bool;
    fn guohua_msgs__srv__HandStop_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HandStop_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__HandStop_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HandStop_Request>);
    fn guohua_msgs__srv__HandStop_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HandStop_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<HandStop_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__HandStop_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandStop_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub side: rosidl_runtime_rs::String,

}



impl Default for HandStop_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__HandStop_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__HandStop_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HandStop_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandStop_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandStop_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandStop_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HandStop_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HandStop_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/HandStop_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandStop_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandStop_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__HandStop_Response__init(msg: *mut HandStop_Response) -> bool;
    fn guohua_msgs__srv__HandStop_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HandStop_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__HandStop_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HandStop_Response>);
    fn guohua_msgs__srv__HandStop_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HandStop_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<HandStop_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__HandStop_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandStop_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stop_confirmed: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for HandStop_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__HandStop_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__HandStop_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HandStop_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandStop_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandStop_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandStop_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HandStop_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HandStop_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/HandStop_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandStop_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandConfigure_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__HandConfigure_Request__init(msg: *mut HandConfigure_Request) -> bool;
    fn guohua_msgs__srv__HandConfigure_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HandConfigure_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__HandConfigure_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HandConfigure_Request>);
    fn guohua_msgs__srv__HandConfigure_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HandConfigure_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<HandConfigure_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__HandConfigure_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandConfigure_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub side: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_limits: rosidl_runtime_rs::Sequence<u8>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub speed_limits: rosidl_runtime_rs::Sequence<u8>,

}



impl Default for HandConfigure_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__HandConfigure_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__HandConfigure_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HandConfigure_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandConfigure_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandConfigure_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandConfigure_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HandConfigure_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HandConfigure_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/HandConfigure_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandConfigure_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandConfigure_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__HandConfigure_Response__init(msg: *mut HandConfigure_Response) -> bool;
    fn guohua_msgs__srv__HandConfigure_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HandConfigure_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__HandConfigure_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HandConfigure_Response>);
    fn guohua_msgs__srv__HandConfigure_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HandConfigure_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<HandConfigure_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__HandConfigure_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandConfigure_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_limits: rosidl_runtime_rs::Sequence<u8>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub speed_limits: rosidl_runtime_rs::Sequence<u8>,

}



impl Default for HandConfigure_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__HandConfigure_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__HandConfigure_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HandConfigure_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandConfigure_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandConfigure_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__HandConfigure_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HandConfigure_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HandConfigure_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/HandConfigure_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__HandConfigure_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ComputeArmFK_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__ComputeArmFK_Request__init(msg: *mut ComputeArmFK_Request) -> bool;
    fn guohua_msgs__srv__ComputeArmFK_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ComputeArmFK_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__ComputeArmFK_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ComputeArmFK_Request>);
    fn guohua_msgs__srv__ComputeArmFK_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ComputeArmFK_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ComputeArmFK_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__ComputeArmFK_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ComputeArmFK_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub arm: rosidl_runtime_rs::String,

    /// Optional: omit to use fresh joint feedback from this arm.
    pub joint_positions_rad: rosidl_runtime_rs::Sequence<f64>,

    /// 'actual' = fresh robot feedback; 'desired' = supplied joint_positions_rad.
    /// Empty keeps the prior behavior: actual if no angles, otherwise desired.
    pub joint_source: rosidl_runtime_rs::String,

}



impl Default for ComputeArmFK_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__ComputeArmFK_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__ComputeArmFK_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ComputeArmFK_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmFK_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmFK_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmFK_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ComputeArmFK_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ComputeArmFK_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/ComputeArmFK_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ComputeArmFK_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ComputeArmFK_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__ComputeArmFK_Response__init(msg: *mut ComputeArmFK_Response) -> bool;
    fn guohua_msgs__srv__ComputeArmFK_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ComputeArmFK_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__ComputeArmFK_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ComputeArmFK_Response>);
    fn guohua_msgs__srv__ComputeArmFK_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ComputeArmFK_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ComputeArmFK_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__ComputeArmFK_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ComputeArmFK_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pose: geometry_msgs::msg::rmw::PoseStamped,

}



impl Default for ComputeArmFK_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__ComputeArmFK_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__ComputeArmFK_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ComputeArmFK_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmFK_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmFK_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmFK_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ComputeArmFK_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ComputeArmFK_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/ComputeArmFK_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ComputeArmFK_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ComputeArmIK_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__ComputeArmIK_Request__init(msg: *mut ComputeArmIK_Request) -> bool;
    fn guohua_msgs__srv__ComputeArmIK_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ComputeArmIK_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__ComputeArmIK_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ComputeArmIK_Request>);
    fn guohua_msgs__srv__ComputeArmIK_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ComputeArmIK_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ComputeArmIK_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__ComputeArmIK_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ComputeArmIK_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub arm: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target: geometry_msgs::msg::rmw::PoseStamped,

    /// Optional: omit to use fresh joint feedback from the selected arm.
    pub seed_positions_rad: rosidl_runtime_rs::Sequence<f64>,

}



impl Default for ComputeArmIK_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__ComputeArmIK_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__ComputeArmIK_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ComputeArmIK_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmIK_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmIK_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmIK_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ComputeArmIK_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ComputeArmIK_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/ComputeArmIK_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ComputeArmIK_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ComputeArmIK_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__ComputeArmIK_Response__init(msg: *mut ComputeArmIK_Response) -> bool;
    fn guohua_msgs__srv__ComputeArmIK_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ComputeArmIK_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__ComputeArmIK_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ComputeArmIK_Response>);
    fn guohua_msgs__srv__ComputeArmIK_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ComputeArmIK_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ComputeArmIK_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__ComputeArmIK_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ComputeArmIK_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_names: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_positions_rad: rosidl_runtime_rs::Sequence<f64>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub position_error_m: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub orientation_error_rad: f64,

}



impl Default for ComputeArmIK_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__ComputeArmIK_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__ComputeArmIK_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ComputeArmIK_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmIK_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmIK_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__ComputeArmIK_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ComputeArmIK_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ComputeArmIK_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/ComputeArmIK_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__ComputeArmIK_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseMoveRaw_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__BaseMoveRaw_Request__init(msg: *mut BaseMoveRaw_Request) -> bool;
    fn guohua_msgs__srv__BaseMoveRaw_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BaseMoveRaw_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__BaseMoveRaw_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BaseMoveRaw_Request>);
    fn guohua_msgs__srv__BaseMoveRaw_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BaseMoveRaw_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<BaseMoveRaw_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__BaseMoveRaw_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseMoveRaw_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub linear_raw: i16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub angular_raw: i16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub duration_ms: u16,

}



impl Default for BaseMoveRaw_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__BaseMoveRaw_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__BaseMoveRaw_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BaseMoveRaw_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseMoveRaw_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseMoveRaw_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseMoveRaw_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BaseMoveRaw_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BaseMoveRaw_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/BaseMoveRaw_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseMoveRaw_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseMoveRaw_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__BaseMoveRaw_Response__init(msg: *mut BaseMoveRaw_Response) -> bool;
    fn guohua_msgs__srv__BaseMoveRaw_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BaseMoveRaw_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__BaseMoveRaw_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BaseMoveRaw_Response>);
    fn guohua_msgs__srv__BaseMoveRaw_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BaseMoveRaw_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<BaseMoveRaw_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__BaseMoveRaw_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseMoveRaw_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stop_frames_sent: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for BaseMoveRaw_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__BaseMoveRaw_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__BaseMoveRaw_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BaseMoveRaw_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseMoveRaw_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseMoveRaw_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseMoveRaw_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BaseMoveRaw_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BaseMoveRaw_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/BaseMoveRaw_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseMoveRaw_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseStop_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__BaseStop_Request__init(msg: *mut BaseStop_Request) -> bool;
    fn guohua_msgs__srv__BaseStop_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BaseStop_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__BaseStop_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BaseStop_Request>);
    fn guohua_msgs__srv__BaseStop_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BaseStop_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<BaseStop_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__BaseStop_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseStop_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for BaseStop_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__BaseStop_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__BaseStop_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BaseStop_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseStop_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseStop_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseStop_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BaseStop_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BaseStop_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/BaseStop_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseStop_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseStop_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__BaseStop_Response__init(msg: *mut BaseStop_Response) -> bool;
    fn guohua_msgs__srv__BaseStop_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BaseStop_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__BaseStop_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BaseStop_Response>);
    fn guohua_msgs__srv__BaseStop_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BaseStop_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<BaseStop_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__BaseStop_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseStop_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stop_frames_sent: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for BaseStop_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__BaseStop_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__BaseStop_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BaseStop_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseStop_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseStop_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseStop_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BaseStop_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BaseStop_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/BaseStop_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseStop_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseDrive_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__BaseDrive_Request__init(msg: *mut BaseDrive_Request) -> bool;
    fn guohua_msgs__srv__BaseDrive_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BaseDrive_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__BaseDrive_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BaseDrive_Request>);
    fn guohua_msgs__srv__BaseDrive_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BaseDrive_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<BaseDrive_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__BaseDrive_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseDrive_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub linear_direction: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub linear_raw: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub angular_direction: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub angular_raw: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub light_bits: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub duration_ms: u16,

}



impl Default for BaseDrive_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__BaseDrive_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__BaseDrive_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BaseDrive_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseDrive_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseDrive_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseDrive_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BaseDrive_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BaseDrive_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/BaseDrive_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseDrive_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseDrive_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__BaseDrive_Response__init(msg: *mut BaseDrive_Response) -> bool;
    fn guohua_msgs__srv__BaseDrive_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BaseDrive_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__BaseDrive_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BaseDrive_Response>);
    fn guohua_msgs__srv__BaseDrive_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BaseDrive_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<BaseDrive_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__BaseDrive_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseDrive_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stop_frames_sent: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub frame_hex: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for BaseDrive_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__BaseDrive_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__BaseDrive_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BaseDrive_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseDrive_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseDrive_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseDrive_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BaseDrive_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BaseDrive_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/BaseDrive_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseDrive_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseQueryOdometry_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__BaseQueryOdometry_Request__init(msg: *mut BaseQueryOdometry_Request) -> bool;
    fn guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BaseQueryOdometry_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BaseQueryOdometry_Request>);
    fn guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BaseQueryOdometry_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<BaseQueryOdometry_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__BaseQueryOdometry_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseQueryOdometry_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for BaseQueryOdometry_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__BaseQueryOdometry_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__BaseQueryOdometry_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BaseQueryOdometry_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryOdometry_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BaseQueryOdometry_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BaseQueryOdometry_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/BaseQueryOdometry_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseQueryOdometry_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseQueryOdometry_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__BaseQueryOdometry_Response__init(msg: *mut BaseQueryOdometry_Response) -> bool;
    fn guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BaseQueryOdometry_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BaseQueryOdometry_Response>);
    fn guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BaseQueryOdometry_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<BaseQueryOdometry_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__BaseQueryOdometry_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseQueryOdometry_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub complete: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub heading: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub linear_speed: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub angular_speed: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub units_verified: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for BaseQueryOdometry_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__BaseQueryOdometry_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__BaseQueryOdometry_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BaseQueryOdometry_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryOdometry_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BaseQueryOdometry_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BaseQueryOdometry_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/BaseQueryOdometry_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseQueryOdometry_Response() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseQueryStatus_Request() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__BaseQueryStatus_Request__init(msg: *mut BaseQueryStatus_Request) -> bool;
    fn guohua_msgs__srv__BaseQueryStatus_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BaseQueryStatus_Request>, size: usize) -> bool;
    fn guohua_msgs__srv__BaseQueryStatus_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BaseQueryStatus_Request>);
    fn guohua_msgs__srv__BaseQueryStatus_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BaseQueryStatus_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<BaseQueryStatus_Request>) -> bool;
}

// Corresponds to guohua_msgs__srv__BaseQueryStatus_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseQueryStatus_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for BaseQueryStatus_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__BaseQueryStatus_Request__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__BaseQueryStatus_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BaseQueryStatus_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryStatus_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryStatus_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryStatus_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BaseQueryStatus_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BaseQueryStatus_Request where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/BaseQueryStatus_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseQueryStatus_Request() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseQueryStatus_Response() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__srv__BaseQueryStatus_Response__init(msg: *mut BaseQueryStatus_Response) -> bool;
    fn guohua_msgs__srv__BaseQueryStatus_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BaseQueryStatus_Response>, size: usize) -> bool;
    fn guohua_msgs__srv__BaseQueryStatus_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BaseQueryStatus_Response>);
    fn guohua_msgs__srv__BaseQueryStatus_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BaseQueryStatus_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<BaseQueryStatus_Response>) -> bool;
}

// Corresponds to guohua_msgs__srv__BaseQueryStatus_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseQueryStatus_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub received: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub battery_percent: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub battery_valid: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub fault_code: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for BaseQueryStatus_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__srv__BaseQueryStatus_Response__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__srv__BaseQueryStatus_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BaseQueryStatus_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryStatus_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryStatus_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__srv__BaseQueryStatus_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BaseQueryStatus_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BaseQueryStatus_Response where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/srv/BaseQueryStatus_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__srv__BaseQueryStatus_Response() }
  }
}






#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__ArmReady() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__ArmReady
#[allow(missing_docs, non_camel_case_types)]
pub struct ArmReady;

impl rosidl_runtime_rs::Service for ArmReady {
    type Request = ArmReady_Request;
    type Response = ArmReady_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__ArmReady() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__ArmStop() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__ArmStop
#[allow(missing_docs, non_camel_case_types)]
pub struct ArmStop;

impl rosidl_runtime_rs::Service for ArmStop {
    type Request = ArmStop_Request;
    type Response = ArmStop_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__ArmStop() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__ChangeArmCtrlMode() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__ChangeArmCtrlMode
#[allow(missing_docs, non_camel_case_types)]
pub struct ChangeArmCtrlMode;

impl rosidl_runtime_rs::Service for ChangeArmCtrlMode {
    type Request = ChangeArmCtrlMode_Request;
    type Response = ChangeArmCtrlMode_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__ChangeArmCtrlMode() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__HandPrepare() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__HandPrepare
#[allow(missing_docs, non_camel_case_types)]
pub struct HandPrepare;

impl rosidl_runtime_rs::Service for HandPrepare {
    type Request = HandPrepare_Request;
    type Response = HandPrepare_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__HandPrepare() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__HandClearError() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__HandClearError
#[allow(missing_docs, non_camel_case_types)]
pub struct HandClearError;

impl rosidl_runtime_rs::Service for HandClearError {
    type Request = HandClearError_Request;
    type Response = HandClearError_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__HandClearError() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__HandStop() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__HandStop
#[allow(missing_docs, non_camel_case_types)]
pub struct HandStop;

impl rosidl_runtime_rs::Service for HandStop {
    type Request = HandStop_Request;
    type Response = HandStop_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__HandStop() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__HandConfigure() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__HandConfigure
#[allow(missing_docs, non_camel_case_types)]
pub struct HandConfigure;

impl rosidl_runtime_rs::Service for HandConfigure {
    type Request = HandConfigure_Request;
    type Response = HandConfigure_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__HandConfigure() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__ComputeArmFK() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__ComputeArmFK
#[allow(missing_docs, non_camel_case_types)]
pub struct ComputeArmFK;

impl rosidl_runtime_rs::Service for ComputeArmFK {
    type Request = ComputeArmFK_Request;
    type Response = ComputeArmFK_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__ComputeArmFK() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__ComputeArmIK() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__ComputeArmIK
#[allow(missing_docs, non_camel_case_types)]
pub struct ComputeArmIK;

impl rosidl_runtime_rs::Service for ComputeArmIK {
    type Request = ComputeArmIK_Request;
    type Response = ComputeArmIK_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__ComputeArmIK() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__BaseMoveRaw() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__BaseMoveRaw
#[allow(missing_docs, non_camel_case_types)]
pub struct BaseMoveRaw;

impl rosidl_runtime_rs::Service for BaseMoveRaw {
    type Request = BaseMoveRaw_Request;
    type Response = BaseMoveRaw_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__BaseMoveRaw() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__BaseStop() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__BaseStop
#[allow(missing_docs, non_camel_case_types)]
pub struct BaseStop;

impl rosidl_runtime_rs::Service for BaseStop {
    type Request = BaseStop_Request;
    type Response = BaseStop_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__BaseStop() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__BaseDrive() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__BaseDrive
#[allow(missing_docs, non_camel_case_types)]
pub struct BaseDrive;

impl rosidl_runtime_rs::Service for BaseDrive {
    type Request = BaseDrive_Request;
    type Response = BaseDrive_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__BaseDrive() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__BaseQueryOdometry() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__BaseQueryOdometry
#[allow(missing_docs, non_camel_case_types)]
pub struct BaseQueryOdometry;

impl rosidl_runtime_rs::Service for BaseQueryOdometry {
    type Request = BaseQueryOdometry_Request;
    type Response = BaseQueryOdometry_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__BaseQueryOdometry() }
    }
}




#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__BaseQueryStatus() -> *const std::ffi::c_void;
}

// Corresponds to guohua_msgs__srv__BaseQueryStatus
#[allow(missing_docs, non_camel_case_types)]
pub struct BaseQueryStatus;

impl rosidl_runtime_rs::Service for BaseQueryStatus {
    type Request = BaseQueryStatus_Request;
    type Response = BaseQueryStatus_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__guohua_msgs__srv__BaseQueryStatus() }
    }
}


