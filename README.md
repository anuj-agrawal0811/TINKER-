# Practical 8 – Arduino Circuits

This folder contains all five circuits for Practical 8. Each circuit has its own screenshot (`.webp`) and original Arduino sketch (`.ino`).

## Circuit list

| No. | Project title | Files |
|---|---|---|
| 1 | DC Motor Direction Control using L293D | `circuit-1.webp`, `circuit-1.ino` |
| 2 | 16×2 LCD Display using I2C | `circuit-2.webp`, `circuit-2.ino` |
| 3 | Temperature Measurement using TMP36 Sensor | `circuit-3.webp`, `circuit-3.ino` |
| 4 | Potentiometer-Controlled LED Blinking | `circuit-4.webp`, `circuit-4.ino` |
| 5 | Servo Motor Sweep using Arduino | `circuit-5.webp`, `circuit-5.ino` |

---

## 1. DC Motor Direction Control using L293D

**Aim:** To control the direction of a DC motor using an Arduino Uno and an L293D motor-driver IC.

**Components visible:** Arduino Uno, L293D motor driver, DC motor, breadboard, jumper wires.

**Code pin connections:** Digital pins 3 and 4 are configured as outputs and used as the two direction-control signals.

**Working:** The sketch sets pin 3 HIGH and pin 4 LOW, waits one second, then reverses those logic states. This alternates the motor-driver input state.

**Check before running:** Confirm that the L293D enable pin and power pins are wired correctly and that the two Arduino control wires really go to pins 3 and 4. The screenshot is a visual reference; some pin labels are difficult to read at this scale.

**Original-code note:** The supplied code ends with an extra `S` after the final `}`. It has been preserved exactly as supplied. Remove that stray character only if you want to make the sketch compile.

---

## 2. 16×2 LCD Display using I2C

**Aim:** To display “Practical 8” and “Tinker lab” on a 16×2 LCD.

**Components visible:** Arduino Uno, 16×2 LCD module, jumper wires.

**Connections indicated by the screenshot and sketch:**
- LCD VCC → Arduino 5V
- LCD GND → Arduino GND
- LCD SDA → Arduino A4 (Uno)
- LCD SCL → Arduino A5 (Uno)

**Working:** The sketch initializes the LCD, turns on its backlight, displays “Practical 8” on the first row and “Tinker lab” on the second row, waits, and clears the display.

**Check before running:** The code uses I2C address `32` (decimal, equivalent to `0x20`). The display must use that address for this exact sketch to work. If the module's actual address differs, the code may need an update—with your permission.

---

## 3. Temperature Measurement using TMP36 Sensor

**Aim:** To read an analogue temperature sensor and print a calculated temperature value to the Serial Monitor.

**Components visible:** Arduino Uno and a three-pin TMP temperature sensor.

**Connections indicated by the screenshot:**
- Sensor supply → Arduino 5V
- Sensor GND → Arduino GND
- Sensor output → Arduino A0

**Working:** The sketch reads the sensor on A0, calculates a voltage and then calculates a temperature value. It prints the label “Temperature” and the calculated value at 9600 baud.

**Important code check:** The supplied voltage conversion uses `0.5/1023.0` as its scale factor. For an Arduino Uno powered at 5V, the usual ADC conversion uses approximately `5.0/1023.0`. The supplied calculation therefore appears inconsistent with the board's 5V reference and may produce an incorrect temperature. The exact sensor type/orientation should also be confirmed before relying on the result. The original code is unchanged.

---

## 4. Potentiometer-Controlled LED Blinking

**Aim:** To vary the LED blinking delay using an analogue value read from a potentiometer.

**Components visible:** Arduino Uno, breadboard, LED, resistor, potentiometer, jumper wires.

**Code pin connections:**
- Potentiometer wiper/output → A0 (as expected by the sketch)
- LED control → digital pin 13 (as expected by the sketch)

**Working:** The Arduino reads an analogue value from A0. It turns the LED on and off, using that reading as the delay each time. Turning the potentiometer changes the reading and therefore changes the blink speed.

**Check before running:** Make sure the potentiometer's middle pin (wiper) is connected to A0 and the LED is connected to D13 through a suitable current-limiting resistor. The screenshot's small pin labels are not fully clear, so verify these two connections in Tinkercad.

---

## 5. Servo Motor Sweep using Arduino

**Aim:** To move a servo motor gradually from 0° to 180°.

**Components visible:** Arduino Uno and a servo motor.

**Connections indicated by the screenshot and sketch:**
- Servo signal → Arduino digital pin 9
- Servo power → Arduino 5V
- Servo ground → Arduino GND

**Working:** The `Servo.h` library attaches the servo signal to pin 9. The loop increases the position from 0° to 180° in 1° steps, with a one-second delay between steps.

**Check before running:** The supplied sketch only sweeps from 0° to 180°; it does not return to 0° in the same loop. The servo's wire colours can vary, so identify signal, power and ground from the component pin labels.

---

## Notes

- The `.ino` files preserve the code text supplied for this practical; no code corrections have been silently applied.
- Circuit descriptions and connections are based on the supplied screenshots and code. Verify unclear breadboard rows and pin labels in Tinkercad before powering a circuit.
- Install the `LiquidCrystal_I2C` and `Servo` libraries in the Arduino IDE if they are not already available.
