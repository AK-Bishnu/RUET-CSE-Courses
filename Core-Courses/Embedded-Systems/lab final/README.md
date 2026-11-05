# Smart LED Brightness Control System

## Overview
This project implements a smart LED brightness control system using Arduino. It supports two operating modes: automatic and manual. In automatic mode, LED brightness is adjusted based on ambient light and temperature. In manual mode, brightness is controlled using a potentiometer.


## Working Principle

### 1. Automatic Mode
- The LDR detects ambient light intensity and adjusts the LED brightness accordingly.
- The temperature sensor measures the surrounding temperature.
- Temperature readings further modify the LED brightness:
  - Above 35°C: Brightness is reduced.
  - Below 20°C: Brightness is increased.
  - Between 20°C and 35°C: No additional adjustment.

### 2. Manual Mode
- The potentiometer controls the LED brightness.
- Rotating the potentiometer changes the PWM signal sent to the LED.

### 3. Mode Switching
- A push button switches between AUTO and MANUAL modes.
- Software debouncing ensures reliable button operation.

## Tinkercad Simulation
[View Project on Tinkercad](https://www.tinkercad.com/things/leRnTpq0wDO-lab-final)

