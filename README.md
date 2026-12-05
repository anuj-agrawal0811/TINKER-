# Practical 9 – LDR-Based Light Detection

## Circuit 1: LDR-Based LED Control

### Aim
To read the light intensity using an LDR (Light Dependent Resistor) and control an LED based on the analogue reading.

### Components
- Arduino Uno
- LDR (Light Dependent Resistor)
- Resistors
- LED
- Breadboard
- Jumper wires

### Pin connections
- LDR voltage-divider output → Arduino A0
- LED control connection → Arduino digital pin 13
- The circuit uses Arduino 5V and GND for its supply connections.

The screenshot shows an LDR and a resistor forming the sensor section, along with an LED and its series resistor. Verify the exact breadboard rows and resistor connections in Tinkercad if you rebuild the circuit.

### Working
1. The Arduino reads the analogue value from the LDR through A0.
2. The reading is printed in the Serial Monitor at 9600 baud.
3. If the reading is between 300 and 500 inclusive, the Arduino turns the LED on.
4. For readings outside that range, the LED is turned off.
5. The program waits 10 milliseconds and repeats the process.

### Code notes
- `A0` is configured as an input.
- Digital pin `13` is configured as an output.
- The threshold range is `300` to `500`.
- The original code supplied for this circuit is preserved without changes.

### Files
- `circuit-1.webp` – Tinkercad circuit screenshot
- `circuit-1.ino` – Original Arduino sketch
