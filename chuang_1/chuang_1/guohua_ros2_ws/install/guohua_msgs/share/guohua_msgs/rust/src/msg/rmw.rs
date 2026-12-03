#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__ArmTargetPoses() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__msg__ArmTargetPoses__init(msg: *mut ArmTargetPoses) -> bool;
    fn guohua_msgs__msg__ArmTargetPoses__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ArmTargetPoses>, size: usize) -> bool;
    fn guohua_msgs__msg__ArmTargetPoses__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ArmTargetPoses>);
    fn guohua_msgs__msg__ArmTargetPoses__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ArmTargetPoses>, out_seq: *mut rosidl_runtime_rs::Sequence<ArmTargetPoses>) -> bool;
}

// Corresponds to guohua_msgs__msg__ArmTargetPoses
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// 机械臂目标姿态：在 times 秒内到达 values 的第 i 组关节角（单位：度）。
/// 国华侧由 arm_node 分解为受 ±max_joint_step_deg 限制的多次 jog 执行。

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ArmTargetPoses {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,

    /// 到达时间（秒），与 values 的分组一一对应
    pub times: rosidl_runtime_rs::Sequence<f64>,

    /// 关节角（度），按 joint_names 顺序拼接
    pub values: rosidl_runtime_rs::Sequence<f64>,

    /// 目标关节名；留空 = 两臂全部 14 轴
    pub joint_names: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,

    /// 判定到位的容差；0 表示用默认 0.2
    pub tolerance_deg: f64,

}



impl Default for ArmTargetPoses {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__msg__ArmTargetPoses__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__msg__ArmTargetPoses__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ArmTargetPoses {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__ArmTargetPoses__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__ArmTargetPoses__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__ArmTargetPoses__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ArmTargetPoses {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ArmTargetPoses where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/msg/ArmTargetPoses";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__ArmTargetPoses() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__ArmStatus() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__msg__ArmStatus__init(msg: *mut ArmStatus) -> bool;
    fn guohua_msgs__msg__ArmStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ArmStatus>, size: usize) -> bool;
    fn guohua_msgs__msg__ArmStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ArmStatus>);
    fn guohua_msgs__msg__ArmStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ArmStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<ArmStatus>) -> bool;
}

// Corresponds to guohua_msgs__msg__ArmStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// 机械臂状态（bridge 原始语义，未美化）

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ArmStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub linked: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub servo_op: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub soft_estop_normal: bool,

    /// 有效使能 = servo_op 且全局使能
    pub servo_enabled: bool,

    /// 厂商按臂上报值——该控制器上恒为 false，仅供参考
    pub servo_enabled_reported: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub speed_percent: f64,

    /// 0 = 静止
    pub motion_state: i32,

    /// 是否已执行过 controller_ready
    pub ready: bool,

    /// 厂家原文，未翻译
    pub alarms: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub config_sha256: rosidl_runtime_rs::String,

}



impl Default for ArmStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__msg__ArmStatus__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__msg__ArmStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ArmStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__ArmStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__ArmStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__ArmStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ArmStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ArmStatus where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/msg/ArmStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__ArmStatus() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__HandCommand() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__msg__HandCommand__init(msg: *mut HandCommand) -> bool;
    fn guohua_msgs__msg__HandCommand__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HandCommand>, size: usize) -> bool;
    fn guohua_msgs__msg__HandCommand__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HandCommand>);
    fn guohua_msgs__msg__HandCommand__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HandCommand>, out_seq: *mut rosidl_runtime_rs::Sequence<HandCommand>) -> bool;
}

// Corresponds to guohua_msgs__msg__HandCommand
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// B06 controller position units. Factory absolute range 0..1000; not degrees.
/// A reported zero does not prove the physical hand is fully open.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandCommand {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub control_mode: i8,

    /// POSITION: absolute; RELATIVE: signed increments; STOP: ignored.
    /// Side topic: six values. Combined topic: id1 six, then id2 six.
    pub data: rosidl_runtime_rs::Sequence<i16>,

    /// RELATIVE only: 0=no extra cap; 1..1000 explicitly caps each delta.
    pub max_delta: i16,

    /// Read state; no writes, including when STOP is selected.
    pub query_only: bool,

}

impl HandCommand {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const POSITION_CONTROL: i8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const RELATIVE_CONTROL: i8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STOP: i8 = 2;

}


impl Default for HandCommand {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__msg__HandCommand__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__msg__HandCommand__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HandCommand {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__HandCommand__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__HandCommand__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__HandCommand__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HandCommand {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HandCommand where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/msg/HandCommand";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__HandCommand() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__HandSideState() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__msg__HandSideState__init(msg: *mut HandSideState) -> bool;
    fn guohua_msgs__msg__HandSideState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HandSideState>, size: usize) -> bool;
    fn guohua_msgs__msg__HandSideState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HandSideState>);
    fn guohua_msgs__msg__HandSideState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HandSideState>, out_seq: *mut rosidl_runtime_rs::Sequence<HandSideState>) -> bool;
}

// Corresponds to guohua_msgs__msg__HandSideState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// 单只灵巧手状态（只读寄存器路径）

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandSideState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,

    /// id1 / id2；左右解剖学对应关系未知，故按 ID 标识
    pub device: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub online: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub last_error: rosidl_runtime_rs::String,

    /// 0x17 厂商位置单位 0..1153
    pub positions: rosidl_runtime_rs::Sequence<i32>,

    /// 0x35 0.1 度
    pub joint_angles_deg: rosidl_runtime_rs::Sequence<f64>,

    /// 0x1D
    pub speeds_rpm: rosidl_runtime_rs::Sequence<i32>,

    /// 0x23（该固件实测恒为 0，不可信）
    pub currents_ma: rosidl_runtime_rs::Sequence<i32>,

    /// 0x0A
    pub voltage: f64,

    /// 0x11 任一为 1 即封锁该侧全部运动
    pub stall: rosidl_runtime_rs::Sequence<i32>,

    /// 0x04
    pub hall_fault: rosidl_runtime_rs::Sequence<i32>,

    /// 0x29
    pub phase_fault: rosidl_runtime_rs::Sequence<i32>,

    /// 0x2F
    pub current_sample_fault: rosidl_runtime_rs::Sequence<i32>,

    /// 0x0B 上报量程，个别轴不可信
    pub position_limit: rosidl_runtime_rs::Sequence<i32>,

    /// 0x3B
    pub joint_angle_limit: rosidl_runtime_rs::Sequence<f64>,

}



impl Default for HandSideState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__msg__HandSideState__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__msg__HandSideState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HandSideState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__HandSideState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__HandSideState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__HandSideState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HandSideState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HandSideState where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/msg/HandSideState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__HandSideState() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__HandState() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__msg__HandState__init(msg: *mut HandState) -> bool;
    fn guohua_msgs__msg__HandState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HandState>, size: usize) -> bool;
    fn guohua_msgs__msg__HandState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HandState>);
    fn guohua_msgs__msg__HandState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HandState>, out_seq: *mut rosidl_runtime_rs::Sequence<HandState>) -> bool;
}

// Corresponds to guohua_msgs__msg__HandState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub hands: rosidl_runtime_rs::Sequence<super::super::msg::rmw::HandSideState>,

}



impl Default for HandState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__msg__HandState__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__msg__HandState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HandState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__HandState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__HandState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__HandState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HandState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HandState where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/msg/HandState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__HandState() }
  }
}


#[link(name = "guohua_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__CameraStatus() -> *const std::ffi::c_void;
}

#[link(name = "guohua_msgs__rosidl_generator_c")]
extern "C" {
    fn guohua_msgs__msg__CameraStatus__init(msg: *mut CameraStatus) -> bool;
    fn guohua_msgs__msg__CameraStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CameraStatus>, size: usize) -> bool;
    fn guohua_msgs__msg__CameraStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CameraStatus>);
    fn guohua_msgs__msg__CameraStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CameraStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<CameraStatus>) -> bool;
}

// Corresponds to guohua_msgs__msg__CameraStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// 相机链路状态

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CameraStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,

    /// rgb / depth
    pub stream: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub online: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub last_error: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub width: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub height: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sequence: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub age_ms: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub suitable_for_control: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rgb_depth_aligned: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub valid_depth_fraction: f64,

}



impl Default for CameraStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guohua_msgs__msg__CameraStatus__init(&mut msg as *mut _) {
        panic!("Call to guohua_msgs__msg__CameraStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CameraStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__CameraStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__CameraStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guohua_msgs__msg__CameraStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CameraStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CameraStatus where Self: Sized {
  const TYPE_NAME: &'static str = "guohua_msgs/msg/CameraStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guohua_msgs__msg__CameraStatus() }
  }
}


