# AxisFeedback.msg — published continuously by motion_controller_node
# Contains BOTH raw encoder counts AND mm positions for all 3 axes.
# Subscribed by teleop, GUI, logger, or any monitor node.
builtin_interfaces/Time stamp

# ── Positions ─────────────────────────────────────────────────────────────────
float64 pos_x_mm        # X position in millimetres (from home zero)
float64 pos_y_mm        # Y position in millimetres
float64 pos_z_mm        # Z position in millimetres

# ── Raw encoder counts (what the drive actually reports) ─────────────────────
int32   enc_x           # raw X encoder count (absolute, from drive)
int32   enc_y           # raw Y encoder count
int32   enc_z           # raw Z encoder count

# ── Velocity ─────────────────────────────────────────────────────────────────
float64 vel_x_mm_s      # X velocity in mm/s
float64 vel_y_mm_s      # Y velocity in mm/s
float64 vel_z_mm_s      # Z velocity in mm/s

int32   vel_x_cnt_s     # X velocity in counts/s (raw)
int32   vel_y_cnt_s     # Y velocity in counts/s
int32   vel_z_cnt_s     # Z velocity in counts/s

# ── Drive state ───────────────────────────────────────────────────────────────
uint16  sw_x            # CiA 402 statusword axis X
uint16  sw_y            # CiA 402 statusword axis Y
uint16  sw_z            # CiA 402 statusword axis Z

bool    moving_x        # True when |vel_x| > threshold
bool    moving_y
bool    moving_z
bool    any_moving      # True when any axis is moving
