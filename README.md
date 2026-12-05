# VAE-4: Smart Street Light System

## Project overview
This Arduino project uses an LDR (light-dependent resistor) to sense ambient light and control three street-light LEDs. The program gradually dims the LEDs, staggers when each light starts glowing, automatically adjusts its observed light range, and includes basic sensor fault detection.

## Components shown in the circuit
- Arduino Uno
- LDR (light-dependent resistor)
- Three LEDs representing street lights
- One status LED
- Resistors
- Breadboard and jumper wires

## Circuit
![Smart Street Light circuit](circuit.webp)

## Arduino code
The Arduino sketch is available in [`vae_4.ino`](vae_4.ino).

## Pin connections from the supplied sketch
| Component / signal | Arduino pin |
|---|---|
| LDR signal | A0 |
| Street light LED 1 | D9 (PWM) |
| Street light LED 2 | D10 (PWM) |
| Street light LED 3 | D11 (PWM) |
| Status LED | D6 |

## How it works
1. The Arduino reads the LDR ten times and averages the readings.
2. It checks for extreme readings that may indicate a sensor/wiring fault.
3. During a detected fault, all three street-light LEDs are set to 50% brightness and the status LED blinks.
4. During normal operation, the program updates the observed minimum and maximum LDR readings.
5. It smooths the sensor reading and maps it to a darkness level.
6. The three street-light LEDs gradually brighten at different starting darkness levels.
7. The status LED indicates daytime when the calculated darkness level is below 50.
8. Sensor readings, calibration range, darkness level, and LED brightness percentages are printed to the Serial Monitor.

## Important code settings
- LDR input: `A0`
- Street-light LED pins: `9`, `10`, and `11`
- Status LED pin: `6`
- Fault thresholds: `5` and `1018`
- Fail-safe street-light brightness: `128` out of `255`

## Note
The circuit image and sketch are based on the materials supplied for this project. The code's comments describe the intended features; verify the actual wiring and test the simulation in Tinkercad before using the circuit.
