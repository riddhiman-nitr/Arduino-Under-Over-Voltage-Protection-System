# Arduino-Under-Over-Voltage-Protection-System
An Arduino-based automatic voltage protection system featuring relay-based load disconnection, hysteresis control, real-time I2C LCD monitoring, and audiovisual fault indication, simulated using Tinkercad.

# Arduino-Based Under and Over Voltage Protection System

## Overview

Designed and simulated a microcontroller-based voltage protection system using Arduino Uno and Autodesk Tinkercad. The system monitors voltage variations, detects abnormal operating conditions and automatically disconnects the load through a relay-based protection mechanism.

## Circuit Diagram

![Circuit Diagram](circuit.png)

## Components Used

- Arduino Uno R3
- I²C LCD Display
- Potentiometer
- SPDT Relay
- NPN Transistor
- Flyback Diode
- Piezo Buzzer
- LED
- Resistors and Breadboard

## Working Principle

A potentiometer simulates voltage variations between 0–300 V. The Arduino processes the analog input and compares it with predefined protection thresholds. During abnormal voltage conditions, the relay disconnects the load and the buzzer provides a warning. Hysteresis prevents unnecessary relay switching near threshold values.

## Protection Parameters

| Parameter | Voltage |
|---|---:|
| Under-voltage trip | Below 200 V |
| Over-voltage trip | Above 250 V |
| Reconnection range | 210–240 V |

## Key Features

- Automatic under and over voltage protection
- Hysteresis-based relay control
- Real-time voltage monitoring
- I²C LCD interfacing
- Audible fault indication
- Transistor-based relay driver
- Flyback diode protection

## Tools & Technologies

- Autodesk Tinkercad
- Arduino Uno
- Embedded C/C++
- ADC and I²C Communication

## Simulation

[Click here to view the Tinkercad project](https://www.tinkercad.com/things/1nSauLb6Hk5-overunder-voltage-protection/editel?returnTo=%2Fthings%2F1nSauLb6Hk5-overunder-voltage-protection&sharecode=L6Cb8w-E6w2_BqZGcD9aKbgRkxwf18cQnVVvGpxjkMQ)

## Source Code

[Arduino Source Code](https://github.com/riddhiman-nitr/Arduino-Under-Over-Voltage-Protection-System/blob/main/project.ino)

## Author

**Riddhiman Dey**  
Electrical Engineering, NIT Rourkela
