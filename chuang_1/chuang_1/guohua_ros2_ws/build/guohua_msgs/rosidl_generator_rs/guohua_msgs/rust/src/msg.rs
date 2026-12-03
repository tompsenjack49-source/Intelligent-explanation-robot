#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to guohua_msgs__msg__ArmTargetPoses
/// 机械臂目标姿态：在 times 秒内到达 values 的第 i 组关节角（单位：度）。
/// 国华侧由 arm_node 分解为受 ±max_joint_step_deg 限制的多次 jog 执行。

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ArmTargetPoses {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// 到达时间（秒），与 values 的分组一一对应
    pub times: Vec<f64>,

    /// 关节角（度），按 joint_names 顺序拼接
    pub values: Vec<f64>,

    /// 目标关节名；留空 = 两臂全部 14 轴
    pub joint_names: Vec<std::string::String>,

    /// 判定到位的容差；0 表示用默认 0.2
    pub tolerance_deg: f64,

}



impl Default for ArmTargetPoses {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ArmTargetPoses::default())
  }
}

impl rosidl_runtime_rs::Message for ArmTargetPoses {
  type RmwMsg = super::msg::rmw::ArmTargetPoses;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        times: msg.times.into(),
        values: msg.values.into(),
        joint_names: msg.joint_names
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        tolerance_deg: msg.tolerance_deg,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        times: msg.times.as_slice().into(),
        values: msg.values.as_slice().into(),
        joint_names: msg.joint_names
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      tolerance_deg: msg.tolerance_deg,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      times: msg.times
          .into_iter()
          .collect(),
      values: msg.values
          .into_iter()
          .collect(),
      joint_names: msg.joint_names
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      tolerance_deg: msg.tolerance_deg,
    }
  }
}


// Corresponds to guohua_msgs__msg__ArmStatus
/// 机械臂状态（bridge 原始语义，未美化）

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ArmStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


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
    pub alarms: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub config_sha256: std::string::String,

}



impl Default for ArmStatus {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ArmStatus::default())
  }
}

impl rosidl_runtime_rs::Message for ArmStatus {
  type RmwMsg = super::msg::rmw::ArmStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        linked: msg.linked,
        servo_op: msg.servo_op,
        soft_estop_normal: msg.soft_estop_normal,
        servo_enabled: msg.servo_enabled,
        servo_enabled_reported: msg.servo_enabled_reported,
        speed_percent: msg.speed_percent,
        motion_state: msg.motion_state,
        ready: msg.ready,
        alarms: msg.alarms
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        config_sha256: msg.config_sha256.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      linked: msg.linked,
      servo_op: msg.servo_op,
      soft_estop_normal: msg.soft_estop_normal,
      servo_enabled: msg.servo_enabled,
      servo_enabled_reported: msg.servo_enabled_reported,
      speed_percent: msg.speed_percent,
      motion_state: msg.motion_state,
      ready: msg.ready,
        alarms: msg.alarms
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        config_sha256: msg.config_sha256.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      linked: msg.linked,
      servo_op: msg.servo_op,
      soft_estop_normal: msg.soft_estop_normal,
      servo_enabled: msg.servo_enabled,
      servo_enabled_reported: msg.servo_enabled_reported,
      speed_percent: msg.speed_percent,
      motion_state: msg.motion_state,
      ready: msg.ready,
      alarms: msg.alarms
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      config_sha256: msg.config_sha256.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__msg__HandCommand
/// B06 controller position units. Factory absolute range 0..1000; not degrees.
/// A reported zero does not prove the physical hand is fully open.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandCommand {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub control_mode: i8,

    /// POSITION: absolute; RELATIVE: signed increments; STOP: ignored.
    /// Side topic: six values. Combined topic: id1 six, then id2 six.
    pub data: Vec<i16>,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::HandCommand::default())
  }
}

impl rosidl_runtime_rs::Message for HandCommand {
  type RmwMsg = super::msg::rmw::HandCommand;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        control_mode: msg.control_mode,
        data: msg.data.into(),
        max_delta: msg.max_delta,
        query_only: msg.query_only,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      control_mode: msg.control_mode,
        data: msg.data.as_slice().into(),
      max_delta: msg.max_delta,
      query_only: msg.query_only,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      control_mode: msg.control_mode,
      data: msg.data
          .into_iter()
          .collect(),
      max_delta: msg.max_delta,
      query_only: msg.query_only,
    }
  }
}


// Corresponds to guohua_msgs__msg__HandSideState
/// 单只灵巧手状态（只读寄存器路径）

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandSideState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// id1 / id2；左右解剖学对应关系未知，故按 ID 标识
    pub device: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub online: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub last_error: std::string::String,

    /// 0x17 厂商位置单位 0..1153
    pub positions: Vec<i32>,

    /// 0x35 0.1 度
    pub joint_angles_deg: Vec<f64>,

    /// 0x1D
    pub speeds_rpm: Vec<i32>,

    /// 0x23（该固件实测恒为 0，不可信）
    pub currents_ma: Vec<i32>,

    /// 0x0A
    pub voltage: f64,

    /// 0x11 任一为 1 即封锁该侧全部运动
    pub stall: Vec<i32>,

    /// 0x04
    pub hall_fault: Vec<i32>,

    /// 0x29
    pub phase_fault: Vec<i32>,

    /// 0x2F
    pub current_sample_fault: Vec<i32>,

    /// 0x0B 上报量程，个别轴不可信
    pub position_limit: Vec<i32>,

    /// 0x3B
    pub joint_angle_limit: Vec<f64>,

}



impl Default for HandSideState {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::HandSideState::default())
  }
}

impl rosidl_runtime_rs::Message for HandSideState {
  type RmwMsg = super::msg::rmw::HandSideState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        device: msg.device.as_str().into(),
        online: msg.online,
        last_error: msg.last_error.as_str().into(),
        positions: msg.positions.into(),
        joint_angles_deg: msg.joint_angles_deg.into(),
        speeds_rpm: msg.speeds_rpm.into(),
        currents_ma: msg.currents_ma.into(),
        voltage: msg.voltage,
        stall: msg.stall.into(),
        hall_fault: msg.hall_fault.into(),
        phase_fault: msg.phase_fault.into(),
        current_sample_fault: msg.current_sample_fault.into(),
        position_limit: msg.position_limit.into(),
        joint_angle_limit: msg.joint_angle_limit.into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        device: msg.device.as_str().into(),
      online: msg.online,
        last_error: msg.last_error.as_str().into(),
        positions: msg.positions.as_slice().into(),
        joint_angles_deg: msg.joint_angles_deg.as_slice().into(),
        speeds_rpm: msg.speeds_rpm.as_slice().into(),
        currents_ma: msg.currents_ma.as_slice().into(),
      voltage: msg.voltage,
        stall: msg.stall.as_slice().into(),
        hall_fault: msg.hall_fault.as_slice().into(),
        phase_fault: msg.phase_fault.as_slice().into(),
        current_sample_fault: msg.current_sample_fault.as_slice().into(),
        position_limit: msg.position_limit.as_slice().into(),
        joint_angle_limit: msg.joint_angle_limit.as_slice().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      device: msg.device.to_string(),
      online: msg.online,
      last_error: msg.last_error.to_string(),
      positions: msg.positions
          .into_iter()
          .collect(),
      joint_angles_deg: msg.joint_angles_deg
          .into_iter()
          .collect(),
      speeds_rpm: msg.speeds_rpm
          .into_iter()
          .collect(),
      currents_ma: msg.currents_ma
          .into_iter()
          .collect(),
      voltage: msg.voltage,
      stall: msg.stall
          .into_iter()
          .collect(),
      hall_fault: msg.hall_fault
          .into_iter()
          .collect(),
      phase_fault: msg.phase_fault
          .into_iter()
          .collect(),
      current_sample_fault: msg.current_sample_fault
          .into_iter()
          .collect(),
      position_limit: msg.position_limit
          .into_iter()
          .collect(),
      joint_angle_limit: msg.joint_angle_limit
          .into_iter()
          .collect(),
    }
  }
}


// Corresponds to guohua_msgs__msg__HandState

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub hands: Vec<super::msg::HandSideState>,

}



impl Default for HandState {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::HandState::default())
  }
}

impl rosidl_runtime_rs::Message for HandState {
  type RmwMsg = super::msg::rmw::HandState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        hands: msg.hands
          .into_iter()
          .map(|elem| super::msg::HandSideState::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        hands: msg.hands
          .iter()
          .map(|elem| super::msg::HandSideState::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      hands: msg.hands
          .into_iter()
          .map(super::msg::HandSideState::from_rmw_message)
          .collect(),
    }
  }
}


// Corresponds to guohua_msgs__msg__CameraStatus
/// 相机链路状态

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CameraStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// rgb / depth
    pub stream: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub online: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub last_error: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::CameraStatus::default())
  }
}

impl rosidl_runtime_rs::Message for CameraStatus {
  type RmwMsg = super::msg::rmw::CameraStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        stream: msg.stream.as_str().into(),
        online: msg.online,
        last_error: msg.last_error.as_str().into(),
        width: msg.width,
        height: msg.height,
        sequence: msg.sequence,
        age_ms: msg.age_ms,
        suitable_for_control: msg.suitable_for_control,
        rgb_depth_aligned: msg.rgb_depth_aligned,
        valid_depth_fraction: msg.valid_depth_fraction,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        stream: msg.stream.as_str().into(),
      online: msg.online,
        last_error: msg.last_error.as_str().into(),
      width: msg.width,
      height: msg.height,
      sequence: msg.sequence,
      age_ms: msg.age_ms,
      suitable_for_control: msg.suitable_for_control,
      rgb_depth_aligned: msg.rgb_depth_aligned,
      valid_depth_fraction: msg.valid_depth_fraction,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      stream: msg.stream.to_string(),
      online: msg.online,
      last_error: msg.last_error.to_string(),
      width: msg.width,
      height: msg.height,
      sequence: msg.sequence,
      age_ms: msg.age_ms,
      suitable_for_control: msg.suitable_for_control,
      rgb_depth_aligned: msg.rgb_depth_aligned,
      valid_depth_fraction: msg.valid_depth_fraction,
    }
  }
}


