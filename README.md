# Ultrasonic-Distance-Measurement-with-I2C-LCD
Arduino-based distance measurement system using an ultrasonic sensor and 16x2 I2C LCD. The project measures object distance in centimeters and inches by calculating echo time and displays real-time results on the LCD. Useful for obstacle detection, robotics, and proximity sensing applications.

---

## Components Required

- Arduino Uno (or compatible Arduino board)
- HC-SR04 Ultrasonic Sensor
- 16×2 LCD with I2C module
- Jumper wires
- Breadboard (optional)
- USB cable for Arduino

---

## Wiring Connections

### Ultrasonic Sensor (HC-SR04)
| Sensor Pin | Arduino Pin |
|-----------|-------------|
| VCC       | 5V          |
| GND       | GND         |
| Trig      | Pin 4       |
| Echo      | Pin 3       |

### I2C LCD
| LCD Pin | Arduino Pin |
|--------|--------------|
| VCC    | 5V           |
| GND    | GND          |
| SDA    | A4           |
| SCL    | A5           |

---

## Library Required

Install this library in Arduino IDE:

- LiquidCrystal_I2C

To install:
1. Open Arduino IDE
2. Go to **Sketch > Include Library > Manage Libraries**
3. Search for **LiquidCrystal_I2C**
4. Install it

---

## How the Code Works

1. The LCD is initialized and displays the title "Ultrasonic Sensor".
2. The ultrasonic sensor sends a sound pulse using the trigger pin.
3. The echo pin receives the reflected sound wave.
4. The Arduino measures the time it takes for the echo to return.
5. Distance is calculated using the speed of sound.
6. The distance is displayed in:
   - Centimeters (cm)
   - Inches (in)
7. The display updates every 500 milliseconds.

---

## Formula Used

Distance (cm) = (Echo Time × Speed of Sound) ÷ 2

Speed of sound = 0.0343 cm per microsecond

Distance (inches) = Distance (cm) ÷ 2.54

---

## Applications

- Distance measurement
- Obstacle detection
- Robotics
- Parking sensors
- Automation projects

---

Created as an Arduino distance measurement project using ultrasonic sensor and I2C LCD.
