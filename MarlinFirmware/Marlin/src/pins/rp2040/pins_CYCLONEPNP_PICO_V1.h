/**
 * Marlin 3D Printer Firmware
 * Copyright (c) 2022 MarlinFirmware [https://github.com/MarlinFirmware/Marlin]

 */
#pragma once

/*
  Board at github.com/DevCyclonekitten/CyclonePNP
  Repository might be private at the time of marlin PR, 
  but message me for access.

*/

#include "env_validate.h"

#define BOARD_INFO_NAME "CyclonePNP Pico Board V1"
#define DEFAULT_MACHINE_NAME "CyclonePNP Machine"

#define USBCON

#ifndef MARLIN_EEPROM_SIZE
  #define MARLIN_EEPROM_SIZE             0x2000U  // 8K
#endif



////////////// VACUUM SYSTEM ////////////////
#define PNP_VACUUM_PUMP_PIN 22
#define PNP_SOLENOID_VALVE_PIN 19
#define PNP_VAC_SENS_ANALOG 27 //Signal
#define PNP_VAC_SENS_DIGITAL 26 //Switch

////////////// LIMIT SWITCHES ///////////////
#define X_DIAG_PIN 3
#define Y_DIAG_PIN 9
#define Z_DIAG_PIN 12
#define E0_DIAG 15
#define E1_DIAG_PIN 6 //Y2

#define X_STOP_PIN X_DIAG_PIN
#define Y_STOP_PIN Y_DIAG_PIN
#define Z_STOP_PIN Z_DIAG_PIN
#define E1_STOP_PIN E1_DIAG_PIN //Y2

////////////// STEPPER MOTORS ///////////////
#define X_STEP_PIN 1
#define X_DIR_PIN 2
#define X_ENABLE_PIN 0

#define Y_STEP_PIN 7
#define Y_DIR_PIN 8
#define Y_ENABLE_PIN 0

#define E1_STEP_PIN 4 //Y2
#define E1_DIR_PIN 5
#define E1_ENABLE_PIN 0

#define Z_STEP_PIN 10
#define Z_DIR_PIN 11
#define Z_ENABLE_PIN 0

#define E0_STEP_PIN 13
#define E0_DIR_PIN 14
#define E0_ENABLE_PIN 0

#define NEOPIXEL1_PIN 18
#define NEOPIXEL2_PIN 28

// Serial 1 is used for XY1Y2Z, Serial 2 is used for C axis
#define SERIAL1_TX_PIN 16
#define SERIAL1_RX_PIN 17
#define SERIAL2_TX_PIN 20
#define SERIAL2_RX_PIn 21

// TMC2209 Will be used, either soldered on or stepstick slot
#if HAS_TMC_UART

  #define X_HARDWARE_SERIAL  MarlinSerial1
  #define Y_HARDWARE_SERIAL MarlinSerial1
  #define E1_HARDWARE_SERIAL MarlinSerial1 //y2
  #define Z_HARDWARE_SERIAL  MarlinSerial1
  #define E0_HARDWARE_SERIAL MarlinSerial2

  #ifndef X_SLAVE_ADDRESS
    #define X_SLAVE_ADDRESS 0
  #endif
  #ifndef Y_SLAVE_ADDRESS
    #define Y_SLAVE_ADDRESS 1 //confirm, is MS1 the most significant bit? and 10 will be two, or other way around
  #endif
  #ifndef E1_SLAVE_ADDRESS //Y2
    #define E1_SLAVE_ADDRESS 2
  #endif
  #ifndef Z_SLAVE_ADDRESS
    #define Z_SLAVE_ADDRESS 3
  #endif
  #ifndef E0_SLAVE_ADDRESS
    #define E0_SLAVE_ADDRESS 0
  #endif

  #define TMC_BAUD_RATE                115200
#endif
