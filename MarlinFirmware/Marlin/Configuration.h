/*
     ____           _                  ____  _   _ ____  
  / ___|   _  ___| | ___  _ __   ___|  _ \| \ | |  _ \ 
 | |  | | | |/ __| |/ _ \| '_ \ / _ \ |_) |  \| | |_) |
 | |__| |_| | (__| | (_) | | | |  __/  __/| |\  |  __/ 
  \____\__, |\___|_|\___/|_| |_|\___|_|   |_| \_|_|    
       |___/                                           

  CyclonePnP Configuration file for marlin.
  Board v1.0, Firmware v1.0.0.0

*/
#pragma once

#define CONFIGURATION_H_VERSION 02010300
#define STRING_CONFIG_H_AUTHOR "(DevCyclonekitten)" // Original author or contributor.

#ifndef MOTHERBOARD
  #define MOTHERBOARD BOARD_CYCLONEPNP_PICO_V1
#endif


////////////////////////////////////////////////////////////
///////////////// PnP Machine Setup ////////////////////////
////////////////////////////////////////////////////////////

#define X_BED_SIZE 260
#define Y_BED_SIZE 350

#define SERIAL_PORT 0
#define BAUDRATE 250000
#define EXTRUDERS 0

////////////////////////////////////////////////////////////
///////////////// MOVEMENT SETTINGS ////////////////////////
////////////////////////////////////////////////////////////

#define DETECT_BROKEN_ENDSTOP

#define DEFAULT_MAX_FEEDRATE          { 300, 300, 5, 25 }
#define DEFAULT_MAX_ACCELERATION      { 3000, 3000, 100, 10000}

#define DEFAULT_ACCELERATION          3000
#define DEFAULT_RETRACT_ACCELERATION  3000
#define DEFAULT_TRAVEL_ACCELERATION   3000

#define DEFAULT_AXIS_STEPS_PER_UNIT   { 80, 80, 400, 500 }
#define EDITABLE_STEPS_PER_UNIT


#define CLASSIC_JERK
#if ENABLED(CLASSIC_JERK)
  #define DEFAULT_XJERK 10.0
  #define DEFAULT_YJERK 10.0
  #define DEFAULT_ZJERK  0.3
  #define DEFAULT_IJERK  0.3 //I mapped -> C axis



#define MIN_SOFTWARE_ENDSTOPS
#define MAX_SOFTWARE_ENDSTOPS

////////////////////////////////////////////////////////////
///////////////// GENERAL MOTOR SETUP //////////////////////
////////////////////////////////////////////////////////////

// [X AXIS]
#define X_DRIVER_TYPE  TMC2209
#define X_ENABLE_ON LOW
#define INVERT_X_DIR false
#define X_HOME_DIR -1
#define X_MIN_POS 0
#define X_MAX_POS X_BED_SIZE
#define MAX_SOFTWARE_ENDSTOP_X X_BED_SIZE+25
#define MIN_SOFTWARE_ENDSTOP_X -25
#define X_MIN_ENDSTOP_HIT_STATE HIGH
#define X_MAX_ENDSTOP_HIT_STATE HIGH
#define ENDSTOPPULLUP_XMIN
#define ENDSTOPPULLDOWN_XMIN
#define ENDSTOPPULLUP_XMAX
#define ENDSTOPPULLDOWN_XMAX

// [Y AXIS]
#define Y_DRIVER_TYPE  TMC2209
#define Y_ENABLE_ON LOW
#define INVERT_Y_DIR true
#define Y_HOME_DIR -1
#define Y_MIN_POS 0
#define Y_MAX_POS Y_BED_SIZE
#define MAX_SOFTWARE_ENDSTOP_Y Y_BED_SIZE+25
#define MIN_SOFTWARE_ENDSTOP_Y -25
#define Y_MIN_ENDSTOP_HIT_STATE HIGH
#define Y_MAX_ENDSTOP_HIT_STATE HIGH
#define ENDSTOPPULLUP_YMIN
#define ENDSTOPPULLDOWN_YMIN
#define ENDSTOPPULLUP_YMAX
#define ENDSTOPPULLDOWN_YMAX
  

#define Y2_DRIVER_TYPE  TMC2209
#define Y2_ENABLE_ON LOW
#define INVERT_Y2_DIR true
#define Y2_HOME_DIR -1
#define Y2_MIN_POS 0
#define Y2_MAX_POS Y_BED_SIZE
#define Y2_MIN_ENDSTOP_HIT_STATE HIGH
#define Y2_MAX_ENDSTOP_HIT_STATE HIGH
#define ENDSTOPPULLUP_Y2MIN
#define ENDSTOPPULLDOWN_Y2MIN
#define ENDSTOPPULLUP_Y2MAX
#define ENDSTOPPULLDOWN_Y2MAX
  

// [Z AXIS]
#define Z_DRIVER_TYPE  TMC2209
#define Z_ENABLE_ON LOW
#define INVERT_Z_DIR false
#define Z_HOME_DIR -1
#define Z_MIN_POS 0
#define Z_MAX_POS 80
#define MAX_SOFTWARE_ENDSTOP_Z 90
#define MIN_SOFTWARE_ENDSTOP_Z -10
#define Z_MIN_ENDSTOP_HIT_STATE HIGH
#define Z_MAX_ENDSTOP_HIT_STATE HIGH
#define ENDSTOPPULLUP_ZMIN
#define ENDSTOPPULLDOWN_ZMIN
#define ENDSTOPPULLUP_ZMAX
#define ENDSTOPPULLDOWN_ZMAX

#define Z_MIN_PROBE_ENDSTOP_HIT_STATE HIGH





// [C AXIS]
#define I_DRIVER_TYPE TMC2209
#define I_ENABLE_ON LOW
#define INVERT_I_DIR false
#ifdef I_DRIVER_TYPE //C
  #define AXIS4_NAME 'C'
  #define AXIS4_ROTATES
#endif
//#define I_MIN_ENDSTOP_HIT_STATE HIGH
//#define I_MAX_ENDSTOP_HIT_STATE HIGH
//#define MAX_SOFTWARE_ENDSTOP_I //No C axis endstop
//#define MIN_SOFTWARE_ENDSTOP_I
//#define ENDSTOPPULLUP_IMIN
  //#define ENDSTOPPULLDOWN_IMIN
  //#define ENDSTOPPULLUP_IMAX
  //#define ENDSTOPPULLDOWN_IMAX


////////////////////////////////////////////////////////////
///////////////// WS2812b LIGHTING /////////////////////////
////////////////////////////////////////////////////////////
#define NEOPIXEL_LED
#define NEOPIXEL_TYPE NEO_GRBW

#define NEOPIXEL_PIN 18
//#define NEOPIXEL2_TYPE  NEOPIXEL_TYPE
  //#define NEOPIXEL2_PIN               5
#define NEOPIXEL_PIXELS 30
#define NEOPIXEL_IS_SEQUENTIAL
#define NEOPIXEL_BRIGHTNESS 255
#define NEOPIXEL_STARTUP_TEST


#define NEOPIXEL2_SEPARATE
#define NEOPIXEL2_PIXELS 28
#define NEOPIXEL2_BRIGHTNESS 255
#define NEOPIXEL2_STARTUP_TEST
#define NEOPIXEL_M150_DEFAULT -1


///////////////////////////////// NOZZLE PARKING ///////////////////////////

#define NOZZLE_PARK_FEATURE
#if ENABLED(NOZZLE_PARK_FEATURE)
  #define NOZZLE_PARK_POINT {100,100,80}
  #define NOZZLE_PARK_MOVE 4
  #define NOZZLE_PARK_Z_RAISE_MIN 80
  #define NOZZLE_PARK_XY_FEEDRATE 100
  #define NOZZLE_PARK_Z_FEEDRATE 5
#endif


