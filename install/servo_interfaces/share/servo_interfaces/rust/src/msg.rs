#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to servo_interfaces__msg__PdoFeedback

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct PdoFeedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::PdoFeedback::default())
  }
}

impl rosidl_runtime_rs::Message for PdoFeedback {
  type RmwMsg = super::msg::rmw::PdoFeedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        sw_x: msg.sw_x,
        pos_x: msg.pos_x,
        vel_x: msg.vel_x,
        sw_y: msg.sw_y,
        pos_y: msg.pos_y,
        vel_y: msg.vel_y,
        sw_z: msg.sw_z,
        pos_z: msg.pos_z,
        vel_z: msg.vel_z,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      sw_x: msg.sw_x,
      pos_x: msg.pos_x,
      vel_x: msg.vel_x,
      sw_y: msg.sw_y,
      pos_y: msg.pos_y,
      vel_y: msg.vel_y,
      sw_z: msg.sw_z,
      pos_z: msg.pos_z,
      vel_z: msg.vel_z,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      sw_x: msg.sw_x,
      pos_x: msg.pos_x,
      vel_x: msg.vel_x,
      sw_y: msg.sw_y,
      pos_y: msg.pos_y,
      vel_y: msg.vel_y,
      sw_z: msg.sw_z,
      pos_z: msg.pos_z,
      vel_z: msg.vel_z,
    }
  }
}


// Corresponds to servo_interfaces__msg__PdoCommand

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::PdoCommand::default())
  }
}

impl rosidl_runtime_rs::Message for PdoCommand {
  type RmwMsg = super::msg::rmw::PdoCommand;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        cw_x: msg.cw_x,
        pos_x: msg.pos_x,
        cw_y: msg.cw_y,
        pos_y: msg.pos_y,
        cw_z: msg.cw_z,
        pos_z: msg.pos_z,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      cw_x: msg.cw_x,
      pos_x: msg.pos_x,
      cw_y: msg.cw_y,
      pos_y: msg.pos_y,
      cw_z: msg.cw_z,
      pos_z: msg.pos_z,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      cw_x: msg.cw_x,
      pos_x: msg.pos_x,
      cw_y: msg.cw_y,
      pos_y: msg.pos_y,
      cw_z: msg.cw_z,
      pos_z: msg.pos_z,
    }
  }
}


// Corresponds to servo_interfaces__msg__DriveStatus

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub status_text: std::string::String,

}



impl Default for DriveStatus {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::DriveStatus::default())
  }
}

impl rosidl_runtime_rs::Message for DriveStatus {
  type RmwMsg = super::msg::rmw::DriveStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        servo_on: msg.servo_on,
        halted: msg.halted,
        sto: msg.sto,
        server_on: msg.server_on,
        sw_x: msg.sw_x,
        sw_y: msg.sw_y,
        sw_z: msg.sw_z,
        status_text: msg.status_text.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      servo_on: msg.servo_on,
      halted: msg.halted,
      sto: msg.sto,
      server_on: msg.server_on,
      sw_x: msg.sw_x,
      sw_y: msg.sw_y,
      sw_z: msg.sw_z,
        status_text: msg.status_text.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      servo_on: msg.servo_on,
      halted: msg.halted,
      sto: msg.sto,
      server_on: msg.server_on,
      sw_x: msg.sw_x,
      sw_y: msg.sw_y,
      sw_z: msg.sw_z,
      status_text: msg.status_text.to_string(),
    }
  }
}


// Corresponds to servo_interfaces__msg__ProgramStatus

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ProgramStatus::default())
  }
}

impl rosidl_runtime_rs::Message for ProgramStatus {
  type RmwMsg = super::msg::rmw::ProgramStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        running: msg.running,
        aborted: msg.aborted,
        line_index: msg.line_index,
        loop_depth: msg.loop_depth,
        loop_iteration: msg.loop_iteration,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      running: msg.running,
      aborted: msg.aborted,
      line_index: msg.line_index,
      loop_depth: msg.loop_depth,
      loop_iteration: msg.loop_iteration,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      running: msg.running,
      aborted: msg.aborted,
      line_index: msg.line_index,
      loop_depth: msg.loop_depth,
      loop_iteration: msg.loop_iteration,
    }
  }
}


// Corresponds to servo_interfaces__msg__AxisFeedback
/// AxisFeedback.msg — published continuously by motion_controller_node
/// Contains BOTH raw encoder counts AND mm positions for all 3 axes.
/// Subscribed by teleop, GUI, logger, or any monitor node.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AxisFeedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::AxisFeedback::default())
  }
}

impl rosidl_runtime_rs::Message for AxisFeedback {
  type RmwMsg = super::msg::rmw::AxisFeedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        pos_x_mm: msg.pos_x_mm,
        pos_y_mm: msg.pos_y_mm,
        pos_z_mm: msg.pos_z_mm,
        enc_x: msg.enc_x,
        enc_y: msg.enc_y,
        enc_z: msg.enc_z,
        vel_x_mm_s: msg.vel_x_mm_s,
        vel_y_mm_s: msg.vel_y_mm_s,
        vel_z_mm_s: msg.vel_z_mm_s,
        vel_x_cnt_s: msg.vel_x_cnt_s,
        vel_y_cnt_s: msg.vel_y_cnt_s,
        vel_z_cnt_s: msg.vel_z_cnt_s,
        sw_x: msg.sw_x,
        sw_y: msg.sw_y,
        sw_z: msg.sw_z,
        moving_x: msg.moving_x,
        moving_y: msg.moving_y,
        moving_z: msg.moving_z,
        any_moving: msg.any_moving,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      pos_x_mm: msg.pos_x_mm,
      pos_y_mm: msg.pos_y_mm,
      pos_z_mm: msg.pos_z_mm,
      enc_x: msg.enc_x,
      enc_y: msg.enc_y,
      enc_z: msg.enc_z,
      vel_x_mm_s: msg.vel_x_mm_s,
      vel_y_mm_s: msg.vel_y_mm_s,
      vel_z_mm_s: msg.vel_z_mm_s,
      vel_x_cnt_s: msg.vel_x_cnt_s,
      vel_y_cnt_s: msg.vel_y_cnt_s,
      vel_z_cnt_s: msg.vel_z_cnt_s,
      sw_x: msg.sw_x,
      sw_y: msg.sw_y,
      sw_z: msg.sw_z,
      moving_x: msg.moving_x,
      moving_y: msg.moving_y,
      moving_z: msg.moving_z,
      any_moving: msg.any_moving,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      pos_x_mm: msg.pos_x_mm,
      pos_y_mm: msg.pos_y_mm,
      pos_z_mm: msg.pos_z_mm,
      enc_x: msg.enc_x,
      enc_y: msg.enc_y,
      enc_z: msg.enc_z,
      vel_x_mm_s: msg.vel_x_mm_s,
      vel_y_mm_s: msg.vel_y_mm_s,
      vel_z_mm_s: msg.vel_z_mm_s,
      vel_x_cnt_s: msg.vel_x_cnt_s,
      vel_y_cnt_s: msg.vel_y_cnt_s,
      vel_z_cnt_s: msg.vel_z_cnt_s,
      sw_x: msg.sw_x,
      sw_y: msg.sw_y,
      sw_z: msg.sw_z,
      moving_x: msg.moving_x,
      moving_y: msg.moving_y,
      moving_z: msg.moving_z,
      any_moving: msg.any_moving,
    }
  }
}


