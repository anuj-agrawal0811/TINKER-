# Prac 7: LED Blinking

## Project overview
This Arduino sketch demonstrates a basic LED blinking program. It configures the built-in LED as an output, switches it ON for one second, then OFF for one second, and repeats continuously.

## Circuit image
![Prac 7 circuit](circuit.webp)

## Arduino code
The supplied sketch is saved as [`prac7.ino`](prac7.ino).

## How the code works
1. `setup()` runs once when the Arduino starts.
2. `pinMode(LED_BUILTIN, OUTPUT)` configures the board's built-in LED pin as an output.
3. `loop()` runs repeatedly.
4. `digitalWrite(LED_BUILTIN, HIGH)` turns the built-in LED ON.
5. `delay(1000)` waits for 1000 milliseconds (1 second).
6. `digitalWrite(LED_BUILTIN, LOW)` turns the built-in LED OFF.
7. The next `delay(1000)` waits another second before the cycle repeats.

## Important circuit/code note
The supplied code controls `LED_BUILTIN` (the Arduino Uno's onboard LED, normally on digital pin 13). It does not read a pushbutton or explicitly control the external LED shown in the supplied circuit screenshot. The screenshot and code have therefore been included as supplied, but check the Tinkercad wiring and intended practical before treating them as a matched circuit-and-code pair.

## Components visible in the supplied circuit screenshot
- Arduino Uno
- Breadboard
- External LED
- Pushbutton
- Resistor
- Jumper wires
