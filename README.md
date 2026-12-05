# VAE-3: Temperature Monitoring and Alert System

## Project overview
This Arduino project uses a TMP36 temperature sensor to measure temperature and displays the reading on a 16x2 LCD. It gives a warning using a buzzer and LED when the temperature rises above the configured threshold. When the temperature is below 0°C, the LED blinks.

## Components shown in the circuit
- Arduino Uno
- TMP36 temperature sensor
- 16x2 LCD
- Buzzer
- LED
- Resistors
- Breadboard and jumper wires

## Circuit
![Tinkercad circuit](circuit.webp)

## Arduino code
The Arduino sketch is in [`vae_3.ino`](vae_3.ino).

## Pin connections from the supplied sketch
| Component / signal | Arduino pin |
|---|---|
| TMP36 output | A0 |
| Buzzer | D13 |
| LED | D10 |
| LCD RS | D12 |
| LCD Enable | D11 |
| LCD D4 | D5 |
| LCD D5 | D4 |
| LCD D6 | D3 |
| LCD D7 | D2 |

## How it works
1. The Arduino reads the TMP36 sensor through analog pin A0.
2. It converts the analog reading into a temperature in Celsius.
3. The 16x2 LCD displays the temperature.
4. If the temperature is above 27°C, the buzzer and LED turn on and the LCD displays `WARNING !`.
5. If the temperature is below 0°C, the buzzer remains off and the LED blinks.
6. Otherwise, the LCD displays `Normal` and the LED and buzzer remain off.

## Temperature threshold
The warning threshold is set to **27°C** in the sketch (`threshold = 27`). You can change this value in the code if required.

## Note
This README and sketch are organised from the code and circuit screenshot supplied for this project. Check the wiring in Tinkercad against the pin table before running the simulation.
