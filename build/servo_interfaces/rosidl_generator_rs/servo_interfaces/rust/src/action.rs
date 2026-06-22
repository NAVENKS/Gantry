
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to servo_interfaces__action__MoveTo_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub label: std::string::String,

}



impl Default for MoveTo_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveTo_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for MoveTo_Goal {
  type RmwMsg = super::action::rmw::MoveTo_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        target_x: msg.target_x,
        target_y: msg.target_y,
        target_z: msg.target_z,
        feed_mm_s: msg.feed_mm_s,
        label: msg.label.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      target_x: msg.target_x,
      target_y: msg.target_y,
      target_z: msg.target_z,
      feed_mm_s: msg.feed_mm_s,
        label: msg.label.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      target_x: msg.target_x,
      target_y: msg.target_y,
      target_z: msg.target_z,
      feed_mm_s: msg.feed_mm_s,
      label: msg.label.to_string(),
    }
  }
}


// Corresponds to servo_interfaces__action__MoveTo_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveTo_Result::default())
  }
}

impl rosidl_runtime_rs::Message for MoveTo_Result {
  type RmwMsg = super::action::rmw::MoveTo_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        final_x: msg.final_x,
        final_y: msg.final_y,
        final_z: msg.final_z,
        error_x: msg.error_x,
        error_y: msg.error_y,
        error_z: msg.error_z,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
      final_x: msg.final_x,
      final_y: msg.final_y,
      final_z: msg.final_z,
      error_x: msg.error_x,
      error_y: msg.error_y,
      error_z: msg.error_z,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      final_x: msg.final_x,
      final_y: msg.final_y,
      final_z: msg.final_z,
      error_x: msg.error_x,
      error_y: msg.error_y,
      error_z: msg.error_z,
    }
  }
}


// Corresponds to servo_interfaces__action__MoveTo_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveTo_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for MoveTo_Feedback {
  type RmwMsg = super::action::rmw::MoveTo_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        current_x: msg.current_x,
        current_y: msg.current_y,
        current_z: msg.current_z,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      current_x: msg.current_x,
      current_y: msg.current_y,
      current_z: msg.current_z,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      current_x: msg.current_x,
      current_y: msg.current_y,
      current_z: msg.current_z,
    }
  }
}


// Corresponds to servo_interfaces__action__MoveTo_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::MoveTo_Feedback,

}



impl Default for MoveTo_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveTo_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for MoveTo_FeedbackMessage {
  type RmwMsg = super::action::rmw::MoveTo_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::MoveTo_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::MoveTo_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::MoveTo_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to servo_interfaces__action__RunProgram_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub program_json: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub points_json: std::string::String,

}



impl Default for RunProgram_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunProgram_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for RunProgram_Goal {
  type RmwMsg = super::action::rmw::RunProgram_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        program_json: msg.program_json.as_str().into(),
        points_json: msg.points_json.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        program_json: msg.program_json.as_str().into(),
        points_json: msg.points_json.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      program_json: msg.program_json.to_string(),
      points_json: msg.points_json.to_string(),
    }
  }
}


// Corresponds to servo_interfaces__action__RunProgram_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub abort_reason: std::string::String,

}



impl Default for RunProgram_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunProgram_Result::default())
  }
}

impl rosidl_runtime_rs::Message for RunProgram_Result {
  type RmwMsg = super::action::rmw::RunProgram_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        lines_executed: msg.lines_executed,
        abort_reason: msg.abort_reason.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
      lines_executed: msg.lines_executed,
        abort_reason: msg.abort_reason.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      lines_executed: msg.lines_executed,
      abort_reason: msg.abort_reason.to_string(),
    }
  }
}


// Corresponds to servo_interfaces__action__RunProgram_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_line: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_command: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunProgram_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for RunProgram_Feedback {
  type RmwMsg = super::action::rmw::RunProgram_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        current_line: msg.current_line,
        current_command: msg.current_command.as_str().into(),
        pos_x: msg.pos_x,
        pos_y: msg.pos_y,
        pos_z: msg.pos_z,
        loop_depth: msg.loop_depth,
        loop_iteration: msg.loop_iteration,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      current_line: msg.current_line,
        current_command: msg.current_command.as_str().into(),
      pos_x: msg.pos_x,
      pos_y: msg.pos_y,
      pos_z: msg.pos_z,
      loop_depth: msg.loop_depth,
      loop_iteration: msg.loop_iteration,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      current_line: msg.current_line,
      current_command: msg.current_command.to_string(),
      pos_x: msg.pos_x,
      pos_y: msg.pos_y,
      pos_z: msg.pos_z,
      loop_depth: msg.loop_depth,
      loop_iteration: msg.loop_iteration,
    }
  }
}


// Corresponds to servo_interfaces__action__RunProgram_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::RunProgram_Feedback,

}



impl Default for RunProgram_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunProgram_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for RunProgram_FeedbackMessage {
  type RmwMsg = super::action::rmw::RunProgram_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::RunProgram_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::RunProgram_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::RunProgram_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to servo_interfaces__action__HomeAxis_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_Goal {
    /// "X", "Y", "Z", or "ALL"
    pub axis: std::string::String,

    /// CiA 402 homing method (0x23 = index, 0x22 = neg limit, etc.)
    pub homing_method: i32,

    /// speed during homing search
    pub homing_speed_mm_s: f64,

    /// speed during zero search
    pub homing_speed_zero_mm_s: f64,

}



impl Default for HomeAxis_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::HomeAxis_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_Goal {
  type RmwMsg = super::action::rmw::HomeAxis_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        axis: msg.axis.as_str().into(),
        homing_method: msg.homing_method,
        homing_speed_mm_s: msg.homing_speed_mm_s,
        homing_speed_zero_mm_s: msg.homing_speed_zero_mm_s,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        axis: msg.axis.as_str().into(),
      homing_method: msg.homing_method,
      homing_speed_mm_s: msg.homing_speed_mm_s,
      homing_speed_zero_mm_s: msg.homing_speed_zero_mm_s,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      axis: msg.axis.to_string(),
      homing_method: msg.homing_method,
      homing_speed_mm_s: msg.homing_speed_mm_s,
      homing_speed_zero_mm_s: msg.homing_speed_zero_mm_s,
    }
  }
}


// Corresponds to servo_interfaces__action__HomeAxis_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::HomeAxis_Result::default())
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_Result {
  type RmwMsg = super::action::rmw::HomeAxis_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
        homed_pos_x: msg.homed_pos_x,
        homed_pos_y: msg.homed_pos_y,
        homed_pos_z: msg.homed_pos_z,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
      homed_pos_x: msg.homed_pos_x,
      homed_pos_y: msg.homed_pos_y,
      homed_pos_z: msg.homed_pos_z,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
      homed_pos_x: msg.homed_pos_x,
      homed_pos_y: msg.homed_pos_y,
      homed_pos_z: msg.homed_pos_z,
    }
  }
}


// Corresponds to servo_interfaces__action__HomeAxis_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_Feedback {
    /// "SEARCHING", "ZEROING", "MOVING_TO_ORIGIN", "DONE"
    pub phase: std::string::String,

    /// which axis is currently homing
    pub current_axis: std::string::String,

    /// current position in old mm frame
    pub current_pos_mm: f64,

}



impl Default for HomeAxis_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::HomeAxis_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_Feedback {
  type RmwMsg = super::action::rmw::HomeAxis_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        phase: msg.phase.as_str().into(),
        current_axis: msg.current_axis.as_str().into(),
        current_pos_mm: msg.current_pos_mm,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        phase: msg.phase.as_str().into(),
        current_axis: msg.current_axis.as_str().into(),
      current_pos_mm: msg.current_pos_mm,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      phase: msg.phase.to_string(),
      current_axis: msg.current_axis.to_string(),
      current_pos_mm: msg.current_pos_mm,
    }
  }
}


// Corresponds to servo_interfaces__action__HomeAxis_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::HomeAxis_Feedback,

}



impl Default for HomeAxis_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::HomeAxis_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_FeedbackMessage {
  type RmwMsg = super::action::rmw::HomeAxis_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::HomeAxis_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::HomeAxis_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::HomeAxis_Feedback::from_rmw_message(msg.feedback),
    }
  }
}






// Corresponds to servo_interfaces__action__MoveTo_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::MoveTo_Goal,

}



impl Default for MoveTo_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveTo_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for MoveTo_SendGoal_Request {
  type RmwMsg = super::action::rmw::MoveTo_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::MoveTo_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::MoveTo_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::MoveTo_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to servo_interfaces__action__MoveTo_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for MoveTo_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveTo_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for MoveTo_SendGoal_Response {
  type RmwMsg = super::action::rmw::MoveTo_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to servo_interfaces__action__MoveTo_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for MoveTo_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveTo_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for MoveTo_GetResult_Request {
  type RmwMsg = super::action::rmw::MoveTo_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to servo_interfaces__action__MoveTo_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveTo_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::MoveTo_Result,

}



impl Default for MoveTo_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveTo_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for MoveTo_GetResult_Response {
  type RmwMsg = super::action::rmw::MoveTo_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::MoveTo_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::MoveTo_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::MoveTo_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to servo_interfaces__action__RunProgram_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::RunProgram_Goal,

}



impl Default for RunProgram_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunProgram_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RunProgram_SendGoal_Request {
  type RmwMsg = super::action::rmw::RunProgram_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::RunProgram_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::RunProgram_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::RunProgram_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to servo_interfaces__action__RunProgram_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for RunProgram_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunProgram_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RunProgram_SendGoal_Response {
  type RmwMsg = super::action::rmw::RunProgram_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to servo_interfaces__action__RunProgram_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for RunProgram_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunProgram_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RunProgram_GetResult_Request {
  type RmwMsg = super::action::rmw::RunProgram_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to servo_interfaces__action__RunProgram_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunProgram_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::RunProgram_Result,

}



impl Default for RunProgram_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunProgram_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RunProgram_GetResult_Response {
  type RmwMsg = super::action::rmw::RunProgram_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::RunProgram_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::RunProgram_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::RunProgram_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to servo_interfaces__action__HomeAxis_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::HomeAxis_Goal,

}



impl Default for HomeAxis_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::HomeAxis_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_SendGoal_Request {
  type RmwMsg = super::action::rmw::HomeAxis_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::HomeAxis_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::HomeAxis_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::HomeAxis_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to servo_interfaces__action__HomeAxis_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for HomeAxis_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::HomeAxis_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_SendGoal_Response {
  type RmwMsg = super::action::rmw::HomeAxis_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to servo_interfaces__action__HomeAxis_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for HomeAxis_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::HomeAxis_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_GetResult_Request {
  type RmwMsg = super::action::rmw::HomeAxis_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to servo_interfaces__action__HomeAxis_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HomeAxis_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::HomeAxis_Result,

}



impl Default for HomeAxis_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::HomeAxis_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for HomeAxis_GetResult_Response {
  type RmwMsg = super::action::rmw::HomeAxis_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::HomeAxis_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::HomeAxis_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::HomeAxis_Result::from_rmw_message(msg.result),
    }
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






#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__servo_interfaces__action__MoveTo() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__action__MoveTo
#[allow(missing_docs, non_camel_case_types)]
pub struct MoveTo;

impl rosidl_runtime_rs::Action for MoveTo {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = MoveTo_Goal;

  /// The result message defined in the action definition.
  type Result = MoveTo_Result;

  /// The feedback message defined in the action definition.
  type Feedback = MoveTo_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::MoveTo_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::MoveTo_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::MoveTo_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__servo_interfaces__action__MoveTo() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::MoveTo_Goal,
  ) -> super::action::rmw::MoveTo_SendGoal_Request {
   super::action::rmw::MoveTo_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::MoveTo_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::MoveTo_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::MoveTo_SendGoal_Response {
   super::action::rmw::MoveTo_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::MoveTo_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::MoveTo_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::MoveTo_Feedback,
  ) -> super::action::rmw::MoveTo_FeedbackMessage {
    let mut message = super::action::rmw::MoveTo_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::MoveTo_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::MoveTo_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::MoveTo_GetResult_Request {
   super::action::rmw::MoveTo_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::MoveTo_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::MoveTo_Result,
  ) -> super::action::rmw::MoveTo_GetResult_Response {
   super::action::rmw::MoveTo_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::MoveTo_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::MoveTo_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__servo_interfaces__action__RunProgram() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__action__RunProgram
#[allow(missing_docs, non_camel_case_types)]
pub struct RunProgram;

impl rosidl_runtime_rs::Action for RunProgram {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = RunProgram_Goal;

  /// The result message defined in the action definition.
  type Result = RunProgram_Result;

  /// The feedback message defined in the action definition.
  type Feedback = RunProgram_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::RunProgram_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::RunProgram_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::RunProgram_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__servo_interfaces__action__RunProgram() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::RunProgram_Goal,
  ) -> super::action::rmw::RunProgram_SendGoal_Request {
   super::action::rmw::RunProgram_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::RunProgram_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::RunProgram_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::RunProgram_SendGoal_Response {
   super::action::rmw::RunProgram_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::RunProgram_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::RunProgram_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::RunProgram_Feedback,
  ) -> super::action::rmw::RunProgram_FeedbackMessage {
    let mut message = super::action::rmw::RunProgram_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::RunProgram_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::RunProgram_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::RunProgram_GetResult_Request {
   super::action::rmw::RunProgram_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::RunProgram_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::RunProgram_Result,
  ) -> super::action::rmw::RunProgram_GetResult_Response {
   super::action::rmw::RunProgram_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::RunProgram_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::RunProgram_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "servo_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__servo_interfaces__action__HomeAxis() -> *const std::ffi::c_void;
}

// Corresponds to servo_interfaces__action__HomeAxis
#[allow(missing_docs, non_camel_case_types)]
pub struct HomeAxis;

impl rosidl_runtime_rs::Action for HomeAxis {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = HomeAxis_Goal;

  /// The result message defined in the action definition.
  type Result = HomeAxis_Result;

  /// The feedback message defined in the action definition.
  type Feedback = HomeAxis_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::HomeAxis_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::HomeAxis_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::HomeAxis_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__servo_interfaces__action__HomeAxis() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::HomeAxis_Goal,
  ) -> super::action::rmw::HomeAxis_SendGoal_Request {
   super::action::rmw::HomeAxis_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::HomeAxis_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::HomeAxis_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::HomeAxis_SendGoal_Response {
   super::action::rmw::HomeAxis_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::HomeAxis_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::HomeAxis_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::HomeAxis_Feedback,
  ) -> super::action::rmw::HomeAxis_FeedbackMessage {
    let mut message = super::action::rmw::HomeAxis_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::HomeAxis_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::HomeAxis_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::HomeAxis_GetResult_Request {
   super::action::rmw::HomeAxis_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::HomeAxis_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::HomeAxis_Result,
  ) -> super::action::rmw::HomeAxis_GetResult_Response {
   super::action::rmw::HomeAxis_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::HomeAxis_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::HomeAxis_Result,
  ) {
    (response.status, response.result)
  }
}


