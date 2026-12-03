#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to guohua_msgs__srv__ArmReady_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ArmReady_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for ArmReady_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ArmReady_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ArmReady_Request {
  type RmwMsg = super::srv::rmw::ArmReady_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to guohua_msgs__srv__ArmReady_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub message: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub steps: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub alarms: Vec<std::string::String>,

}



impl Default for ArmReady_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ArmReady_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ArmReady_Response {
  type RmwMsg = super::srv::rmw::ArmReady_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        trajectory_sent: msg.trajectory_sent,
        message: msg.message.as_str().into(),
        steps: msg.steps
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        alarms: msg.alarms
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
      trajectory_sent: msg.trajectory_sent,
        message: msg.message.as_str().into(),
        steps: msg.steps
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        alarms: msg.alarms
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      trajectory_sent: msg.trajectory_sent,
      message: msg.message.to_string(),
      steps: msg.steps
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      alarms: msg.alarms
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
    }
  }
}


// Corresponds to guohua_msgs__srv__ArmStop_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ArmStop_Request {
    /// left / right / both
    pub arm: std::string::String,

}



impl Default for ArmStop_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ArmStop_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ArmStop_Request {
  type RmwMsg = super::srv::rmw::ArmStop_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        arm: msg.arm.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        arm: msg.arm.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      arm: msg.arm.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__ArmStop_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub message: std::string::String,

}



impl Default for ArmStop_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ArmStop_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ArmStop_Response {
  type RmwMsg = super::srv::rmw::ArmStop_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        stop_confirmed: msg.stop_confirmed,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
      stop_confirmed: msg.stop_confirmed,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      stop_confirmed: msg.stop_confirmed,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__ChangeArmCtrlMode_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ChangeArmCtrlMode_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ChangeArmCtrlMode_Request {
  type RmwMsg = super::srv::rmw::ChangeArmCtrlMode_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        control_mode: msg.control_mode,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      control_mode: msg.control_mode,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      control_mode: msg.control_mode,
    }
  }
}


// Corresponds to guohua_msgs__srv__ChangeArmCtrlMode_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ChangeArmCtrlMode_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub result: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for ChangeArmCtrlMode_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ChangeArmCtrlMode_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ChangeArmCtrlMode_Response {
  type RmwMsg = super::srv::rmw::ChangeArmCtrlMode_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        result: msg.result,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      result: msg.result,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      result: msg.result,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__HandPrepare_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandPrepare_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub side: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub position_mode: bool,

}



impl Default for HandPrepare_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::HandPrepare_Request::default())
  }
}

impl rosidl_runtime_rs::Message for HandPrepare_Request {
  type RmwMsg = super::srv::rmw::HandPrepare_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        side: msg.side.as_str().into(),
        position_mode: msg.position_mode,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        side: msg.side.as_str().into(),
      position_mode: msg.position_mode,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      side: msg.side.to_string(),
      position_mode: msg.position_mode,
    }
  }
}


// Corresponds to guohua_msgs__srv__HandPrepare_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub message: std::string::String,

}



impl Default for HandPrepare_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::HandPrepare_Response::default())
  }
}

impl rosidl_runtime_rs::Message for HandPrepare_Response {
  type RmwMsg = super::srv::rmw::HandPrepare_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        speed_readback_confirmed: msg.speed_readback_confirmed,
        position_mode_confirmed: msg.position_mode_confirmed,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
      speed_readback_confirmed: msg.speed_readback_confirmed,
      position_mode_confirmed: msg.position_mode_confirmed,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      speed_readback_confirmed: msg.speed_readback_confirmed,
      position_mode_confirmed: msg.position_mode_confirmed,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__HandClearError_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandClearError_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub side: std::string::String,

}



impl Default for HandClearError_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::HandClearError_Request::default())
  }
}

impl rosidl_runtime_rs::Message for HandClearError_Request {
  type RmwMsg = super::srv::rmw::HandClearError_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        side: msg.side.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        side: msg.side.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      side: msg.side.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__HandClearError_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub message: std::string::String,

}



impl Default for HandClearError_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::HandClearError_Response::default())
  }
}

impl rosidl_runtime_rs::Message for HandClearError_Response {
  type RmwMsg = super::srv::rmw::HandClearError_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        cleared: msg.cleared,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
      cleared: msg.cleared,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      cleared: msg.cleared,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__HandStop_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandStop_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub side: std::string::String,

}



impl Default for HandStop_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::HandStop_Request::default())
  }
}

impl rosidl_runtime_rs::Message for HandStop_Request {
  type RmwMsg = super::srv::rmw::HandStop_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        side: msg.side.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        side: msg.side.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      side: msg.side.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__HandStop_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub message: std::string::String,

}



impl Default for HandStop_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::HandStop_Response::default())
  }
}

impl rosidl_runtime_rs::Message for HandStop_Response {
  type RmwMsg = super::srv::rmw::HandStop_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        stop_confirmed: msg.stop_confirmed,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
      stop_confirmed: msg.stop_confirmed,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      stop_confirmed: msg.stop_confirmed,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__HandConfigure_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandConfigure_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub side: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_limits: Vec<u8>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub speed_limits: Vec<u8>,

}



impl Default for HandConfigure_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::HandConfigure_Request::default())
  }
}

impl rosidl_runtime_rs::Message for HandConfigure_Request {
  type RmwMsg = super::srv::rmw::HandConfigure_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        side: msg.side.as_str().into(),
        current_limits: msg.current_limits.into(),
        speed_limits: msg.speed_limits.into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        side: msg.side.as_str().into(),
        current_limits: msg.current_limits.as_slice().into(),
        speed_limits: msg.speed_limits.as_slice().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      side: msg.side.to_string(),
      current_limits: msg.current_limits
          .into_iter()
          .collect(),
      speed_limits: msg.speed_limits
          .into_iter()
          .collect(),
    }
  }
}


// Corresponds to guohua_msgs__srv__HandConfigure_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HandConfigure_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_limits: Vec<u8>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub speed_limits: Vec<u8>,

}



impl Default for HandConfigure_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::HandConfigure_Response::default())
  }
}

impl rosidl_runtime_rs::Message for HandConfigure_Response {
  type RmwMsg = super::srv::rmw::HandConfigure_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
        current_limits: msg.current_limits.into(),
        speed_limits: msg.speed_limits.into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
        current_limits: msg.current_limits.as_slice().into(),
        speed_limits: msg.speed_limits.as_slice().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
      current_limits: msg.current_limits
          .into_iter()
          .collect(),
      speed_limits: msg.speed_limits
          .into_iter()
          .collect(),
    }
  }
}


// Corresponds to guohua_msgs__srv__ComputeArmFK_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ComputeArmFK_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub arm: std::string::String,

    /// Optional: omit to use fresh joint feedback from this arm.
    pub joint_positions_rad: Vec<f64>,

    /// 'actual' = fresh robot feedback; 'desired' = supplied joint_positions_rad.
    /// Empty keeps the prior behavior: actual if no angles, otherwise desired.
    pub joint_source: std::string::String,

}



impl Default for ComputeArmFK_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ComputeArmFK_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ComputeArmFK_Request {
  type RmwMsg = super::srv::rmw::ComputeArmFK_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        arm: msg.arm.as_str().into(),
        joint_positions_rad: msg.joint_positions_rad.into(),
        joint_source: msg.joint_source.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        arm: msg.arm.as_str().into(),
        joint_positions_rad: msg.joint_positions_rad.as_slice().into(),
        joint_source: msg.joint_source.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      arm: msg.arm.to_string(),
      joint_positions_rad: msg.joint_positions_rad
          .into_iter()
          .collect(),
      joint_source: msg.joint_source.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__ComputeArmFK_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ComputeArmFK_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pose: geometry_msgs::msg::PoseStamped,

}



impl Default for ComputeArmFK_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ComputeArmFK_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ComputeArmFK_Response {
  type RmwMsg = super::srv::rmw::ComputeArmFK_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
        pose: geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Owned(msg.pose)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
        pose: geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Borrowed(&msg.pose)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
      pose: geometry_msgs::msg::PoseStamped::from_rmw_message(msg.pose),
    }
  }
}


// Corresponds to guohua_msgs__srv__ComputeArmIK_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ComputeArmIK_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub arm: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target: geometry_msgs::msg::PoseStamped,

    /// Optional: omit to use fresh joint feedback from the selected arm.
    pub seed_positions_rad: Vec<f64>,

}



impl Default for ComputeArmIK_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ComputeArmIK_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ComputeArmIK_Request {
  type RmwMsg = super::srv::rmw::ComputeArmIK_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        arm: msg.arm.as_str().into(),
        target: geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Owned(msg.target)).into_owned(),
        seed_positions_rad: msg.seed_positions_rad.into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        arm: msg.arm.as_str().into(),
        target: geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Borrowed(&msg.target)).into_owned(),
        seed_positions_rad: msg.seed_positions_rad.as_slice().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      arm: msg.arm.to_string(),
      target: geometry_msgs::msg::PoseStamped::from_rmw_message(msg.target),
      seed_positions_rad: msg.seed_positions_rad
          .into_iter()
          .collect(),
    }
  }
}


// Corresponds to guohua_msgs__srv__ComputeArmIK_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ComputeArmIK_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_names: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_positions_rad: Vec<f64>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub position_error_m: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub orientation_error_rad: f64,

}



impl Default for ComputeArmIK_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ComputeArmIK_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ComputeArmIK_Response {
  type RmwMsg = super::srv::rmw::ComputeArmIK_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
        joint_names: msg.joint_names
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        joint_positions_rad: msg.joint_positions_rad.into(),
        position_error_m: msg.position_error_m,
        orientation_error_rad: msg.orientation_error_rad,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
        joint_names: msg.joint_names
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        joint_positions_rad: msg.joint_positions_rad.as_slice().into(),
      position_error_m: msg.position_error_m,
      orientation_error_rad: msg.orientation_error_rad,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
      joint_names: msg.joint_names
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      joint_positions_rad: msg.joint_positions_rad
          .into_iter()
          .collect(),
      position_error_m: msg.position_error_m,
      orientation_error_rad: msg.orientation_error_rad,
    }
  }
}


// Corresponds to guohua_msgs__srv__BaseMoveRaw_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::BaseMoveRaw_Request::default())
  }
}

impl rosidl_runtime_rs::Message for BaseMoveRaw_Request {
  type RmwMsg = super::srv::rmw::BaseMoveRaw_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        linear_raw: msg.linear_raw,
        angular_raw: msg.angular_raw,
        duration_ms: msg.duration_ms,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      linear_raw: msg.linear_raw,
      angular_raw: msg.angular_raw,
      duration_ms: msg.duration_ms,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      linear_raw: msg.linear_raw,
      angular_raw: msg.angular_raw,
      duration_ms: msg.duration_ms,
    }
  }
}


// Corresponds to guohua_msgs__srv__BaseMoveRaw_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub message: std::string::String,

}



impl Default for BaseMoveRaw_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::BaseMoveRaw_Response::default())
  }
}

impl rosidl_runtime_rs::Message for BaseMoveRaw_Response {
  type RmwMsg = super::srv::rmw::BaseMoveRaw_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stop_frames_sent: msg.stop_frames_sent,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
      stop_frames_sent: msg.stop_frames_sent,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stop_frames_sent: msg.stop_frames_sent,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__BaseStop_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseStop_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for BaseStop_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::BaseStop_Request::default())
  }
}

impl rosidl_runtime_rs::Message for BaseStop_Request {
  type RmwMsg = super::srv::rmw::BaseStop_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to guohua_msgs__srv__BaseStop_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseStop_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stop_frames_sent: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for BaseStop_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::BaseStop_Response::default())
  }
}

impl rosidl_runtime_rs::Message for BaseStop_Response {
  type RmwMsg = super::srv::rmw::BaseStop_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stop_frames_sent: msg.stop_frames_sent,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      stop_frames_sent: msg.stop_frames_sent,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stop_frames_sent: msg.stop_frames_sent,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__BaseDrive_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseDrive_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub linear_direction: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub linear_raw: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub angular_direction: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::BaseDrive_Request::default())
  }
}

impl rosidl_runtime_rs::Message for BaseDrive_Request {
  type RmwMsg = super::srv::rmw::BaseDrive_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        linear_direction: msg.linear_direction.as_str().into(),
        linear_raw: msg.linear_raw,
        angular_direction: msg.angular_direction.as_str().into(),
        angular_raw: msg.angular_raw,
        light_bits: msg.light_bits,
        duration_ms: msg.duration_ms,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        linear_direction: msg.linear_direction.as_str().into(),
      linear_raw: msg.linear_raw,
        angular_direction: msg.angular_direction.as_str().into(),
      angular_raw: msg.angular_raw,
      light_bits: msg.light_bits,
      duration_ms: msg.duration_ms,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      linear_direction: msg.linear_direction.to_string(),
      linear_raw: msg.linear_raw,
      angular_direction: msg.angular_direction.to_string(),
      angular_raw: msg.angular_raw,
      light_bits: msg.light_bits,
      duration_ms: msg.duration_ms,
    }
  }
}


// Corresponds to guohua_msgs__srv__BaseDrive_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub frame_hex: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for BaseDrive_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::BaseDrive_Response::default())
  }
}

impl rosidl_runtime_rs::Message for BaseDrive_Response {
  type RmwMsg = super::srv::rmw::BaseDrive_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stop_frames_sent: msg.stop_frames_sent,
        frame_hex: msg.frame_hex.as_str().into(),
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
      stop_frames_sent: msg.stop_frames_sent,
        frame_hex: msg.frame_hex.as_str().into(),
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stop_frames_sent: msg.stop_frames_sent,
      frame_hex: msg.frame_hex.to_string(),
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__BaseQueryOdometry_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseQueryOdometry_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for BaseQueryOdometry_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::BaseQueryOdometry_Request::default())
  }
}

impl rosidl_runtime_rs::Message for BaseQueryOdometry_Request {
  type RmwMsg = super::srv::rmw::BaseQueryOdometry_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to guohua_msgs__srv__BaseQueryOdometry_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub message: std::string::String,

}



impl Default for BaseQueryOdometry_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::BaseQueryOdometry_Response::default())
  }
}

impl rosidl_runtime_rs::Message for BaseQueryOdometry_Response {
  type RmwMsg = super::srv::rmw::BaseQueryOdometry_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        complete: msg.complete,
        x: msg.x,
        y: msg.y,
        heading: msg.heading,
        linear_speed: msg.linear_speed,
        angular_speed: msg.angular_speed,
        units_verified: msg.units_verified,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      complete: msg.complete,
      x: msg.x,
      y: msg.y,
      heading: msg.heading,
      linear_speed: msg.linear_speed,
      angular_speed: msg.angular_speed,
      units_verified: msg.units_verified,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      complete: msg.complete,
      x: msg.x,
      y: msg.y,
      heading: msg.heading,
      linear_speed: msg.linear_speed,
      angular_speed: msg.angular_speed,
      units_verified: msg.units_verified,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to guohua_msgs__srv__BaseQueryStatus_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseQueryStatus_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for BaseQueryStatus_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::BaseQueryStatus_Request::default())
  }
}

impl rosidl_runtime_rs::Message for BaseQueryStatus_Request {
  type RmwMsg = super::srv::rmw::BaseQueryStatus_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to guohua_msgs__srv__BaseQueryStatus_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub message: std::string::String,

}



impl Default for BaseQueryStatus_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::BaseQueryStatus_Response::default())
  }
}

impl rosidl_runtime_rs::Message for BaseQueryStatus_Response {
  type RmwMsg = super::srv::rmw::BaseQueryStatus_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        received: msg.received,
        battery_percent: msg.battery_percent,
        battery_valid: msg.battery_valid,
        fault_code: msg.fault_code,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      received: msg.received,
      battery_percent: msg.battery_percent,
      battery_valid: msg.battery_valid,
      fault_code: msg.fault_code,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      received: msg.received,
      battery_percent: msg.battery_percent,
      battery_valid: msg.battery_valid,
      fault_code: msg.fault_code,
      message: msg.message.to_string(),
    }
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


