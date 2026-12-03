#ifndef CONFIG_H
#define CONFIG_H

#include <Arduino.h>

/* DEPURACIÓN */

// Poner a 0 para desactivar las trazas por el puerto serie
#define DEBUG 1

#if DEBUG
  #define LOG_PRINT(x)   Serial.print(x)
  #define LOG_PRINTLN(x) Serial.println(x)
#else
  #define LOG_PRINT(x)
  #define LOG_PRINTLN(x)
#endif

/* PINES */

// Led
#define PIN_LED 4

/* SENSORES */

// Sensor ultrasonido
const int TRIG_PIN = 13;
const int ECHO_PIN = 12;

// Sensor infra-rojo
#define PIN_ITR20001_LEFT   A2
#define PIN_ITR20001_MIDDLE A1
#define PIN_ITR20001_RIGHT  A0


/* ACTUADORES */

// Motor
// Enable/Disable motor control.
//  HIGH: motor control enabled
//  LOW: motor control disabled
#define PIN_Motor_STBY 3

// Group A Motors (Right Side)
// PIN_Motor_AIN_1: Digital output. HIGH: Forward, LOW: Backward
#define PIN_Motor_AIN_1 7
// PIN_Motor_PWMA: Analog output [0-255]. It provides speed.
#define PIN_Motor_PWMA 5

// Group B Motors (Left Side)
// PIN_Motor_BIN_1: Digital output. HIGH: Forward, LOW: Backward
#define PIN_Motor_BIN_1 8
// PIN_Motor_PWMB: Analog output [0-255]. It provides speed.
#define PIN_Motor_PWMB 6

/* WATCHDOG */

// Tiempo máximo sin refrescar el watchdog antes de reiniciar la placa
// Se activa con wdt_enable() al final de setup() y se refresca con wdt_reset() al inicio de loop()
#define WATCHDOG_TIMEOUT WDTO_2S


/* ARRANQUE */

// TIEMPOS

#endif
