/**
 * Config.h - Marlin Firmware distilled configuration
 * Usage: Place this file in the 'Marlin' folder with the name 'Config.h'.
 */

#define CUSTOM_MACHINE_NAME                      "Four Channel Focuser"
#define STRING_CONFIG_H_AUTHOR                   "Paul Chote"
#define MOTHERBOARD                              BOARD_BTT_SKR_PICO
#define NO_USER_FEEDBACK_WARNING
#define USE_WATCHDOG

//
// Stepper Drivers
//
#define X_DRIVER_TYPE                            TMC2209
#define Y_DRIVER_TYPE                            TMC2209
#define Z_DRIVER_TYPE                            TMC2209
#define I_DRIVER_TYPE                            TMC2209
#define X_ENABLE_ON                              LOW
#define Y_ENABLE_ON                              LOW
#define Z_ENABLE_ON                              LOW
#define I_ENABLE_ON                              LOW
#define INVERT_X_DIR                             false
#define INVERT_Y_DIR                             false
#define INVERT_Z_DIR                             false
#define INVERT_I_DIR                             false
#define DISABLE_X
#define DISABLE_Y
#define DISABLE_Z
#define DISABLE_I

#define AXIS4_NAME                               'W'
#define I_DIR_PIN                                E0_DIR_PIN
#define I_HARDWARE_SERIAL                        MarlinSerial1
#define I_ENABLE_PIN                             E0_ENABLE_PIN
#define I_STEP_PIN                               E0_STEP_PIN
#define I_STOP_PIN                               16

//
// Extruder
//
#define EXTRUDERS                                0

//
// Geometry
//
#define X_BED_SIZE                               20
#define X_MIN_POS                                0
#define X_MAX_POS                                20
#define Y_BED_SIZE                               20
#define Y_MIN_POS                                0
#define Y_MAX_POS                                20
#define Z_MIN_POS                                0
#define Z_MAX_POS                                20
#define I_MIN_POS                                0
#define I_MAX_POS                                20
#define MIN_SOFTWARE_ENDSTOPS
#define MAX_SOFTWARE_ENDSTOPS
#define MIN_SOFTWARE_ENDSTOP_X
#define MIN_SOFTWARE_ENDSTOP_Y
#define MIN_SOFTWARE_ENDSTOP_Z
#define MIN_SOFTWARE_ENDSTOP_I
#define MAX_SOFTWARE_ENDSTOP_X
#define MAX_SOFTWARE_ENDSTOP_Y
#define MAX_SOFTWARE_ENDSTOP_Z
#define MAX_SOFTWARE_ENDSTOP_I

//
// Homing
//
#define X_HOME_DIR                               -1
#define Y_HOME_DIR                               -1
#define Z_HOME_DIR                               -1
#define I_HOME_DIR                               -1
#define HOMING_FEEDRATE_MM_M                     { 60, 60, 60, 60 }
#define HOMING_BUMP_DIVISOR                      { 20, 20, 20, 20 }
#define HOMING_BUMP_MM                           { 0, 0, 0, 0 }
#define HOMING_BACKOFF_POST_MM                   { 2, 2, 2, 2 }
#define VALIDATE_HOMING_ENDSTOPS

#define SENSORLESS_HOMING
#define X_STALL_SENSITIVITY  100
#define Y_STALL_SENSITIVITY  100
#define Z_STALL_SENSITIVITY  100
#define I_STALL_SENSITIVITY  100

//
// Motion
//
#define DEFAULT_AXIS_STEPS_PER_UNIT              { 4267, 4267, 4267, 4267 }
#define AXIS_RELATIVE_MODES                      { false, false, false, false }
#define DEFAULT_MAX_FEEDRATE                     { 1, 1, 1, 1 }
#define DEFAULT_MAX_ACCELERATION                 { 2, 2, 2, 2 }
#define STEP_STATE_X                             HIGH
#define STEP_STATE_Y                             HIGH
#define STEP_STATE_Z                             HIGH
#define STEP_STATE_I                             HIGH
#define DEFAULT_ACCELERATION                     3000
#define DEFAULT_TRAVEL_ACCELERATION              3000
#define DEFAULT_RETRACT_ACCELERATION             3000
#define DEFAULT_MINIMUMFEEDRATE                  0.0
#define DEFAULT_MINTRAVELFEEDRATE                0.0
#define DEFAULT_STEPPER_TIMEOUT_SEC              120
#define SLOWDOWN
#define SLOWDOWN_DIVISOR                         2
#define MULTISTEPPING_LIMIT                      16
#define MIN_STEPS_PER_SEGMENT                    6
#define DEFAULT_MINSEGMENTTIME                   20000
#define CLASSIC_JERK

//
// Endstops
//
#define X_MIN_ENDSTOP_HIT_STATE                  HIGH
#define Y_MIN_ENDSTOP_HIT_STATE                  HIGH
#define Z_MIN_ENDSTOP_HIT_STATE                  HIGH
#define I_MIN_ENDSTOP_HIT_STATE                  HIGH
#define ENDSTOPPULLUPS

//
// G-code
//
#define BLOCK_BUFFER_SIZE                        16
#define FASTER_GCODE_PARSER
#define NO_HOME_OFFSETS
#define NO_WORKSPACE_OFFSETS

//
// Serial
//
#define SERIAL_PORT 0
#define SERIAL_PORT_2 -1
#define BAUDRATE 115200
#define BUFSIZE                                  4
#define MAX_CMD_SIZE                             96
#define SERIAL_OVERRUN_PROTECTION
#define TX_BUFFER_SIZE                           0
#define EMERGENCY_PARSER
#define PROPORTIONAL_FONT_RATIO 1.0

//
// Reporting
//
#define DEBUG_FLAGS_GCODE
#define CAPABILITIES_REPORT
#define M114_REALTIME
#define AUTO_REPORT_POSITION
#define AUTO_REPORT_REAL_POSITION

//
// TMC_Smart
//
#define INTERPOLATE                              true
#define CHOPPER_TIMING                           CHOPPER_DEFAULT_24V
#define I_SLAVE_ADDRESS                          E0_SLAVE_ADDRESS
#define EDGE_STEPPING
#define HOLD_MULTIPLIER                          0.5
#define X_CURRENT                                800
#define Y_CURRENT                                800
#define Z_CURRENT                                800
#define I_CURRENT                                800
#define X_MICROSTEPS                             16
#define Y_MICROSTEPS                             16
#define Z_MICROSTEPS                             16
#define I_MICROSTEPS                             16
#define X_RSENSE                                 0.11
#define Y_RSENSE                                 0.11
#define I_RSENSE                                 0.11
#define Z_RSENSE                                 0.11
#define X_HYBRID_THRESHOLD                       100
#define Y_HYBRID_THRESHOLD                       100
#define Z_HYBRID_THRESHOLD                       100
#define I_HYBRID_THRESHOLD                       100
