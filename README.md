# Arduino Joystick Controlled LEDs

A simple Arduino project that uses a 2-axis joystick module to control four LEDs. Each LED represents one direction of the joystick (Up, Down, Left, and Right).

## 📌 Project Overview

This project reads the X and Y analog values from a joystick and lights up a corresponding LED based on the direction in which the joystick is moved.

- 🔼 Up → LED on Pin 2
- 🔽 Down → LED on Pin 3
- ◀️ Left → LED on Pin 4
- ▶️ Right → LED on Pin 5

Only one LED is active at a time, and all LEDs remain off when the joystick is in the center position.

## 🛠 Components Required

- Arduino Uno
- 2-Axis Joystick Module
- 4 LEDs
- 4 × 220Ω Resistors
- Breadboard
- Jumper Wires

## 🔌 Circuit Connections

### Joystick

| Joystick Pin | Arduino Pin |
|--------------|-------------|
| GND | GND |
| +5V | 5V |
| VRx | A0 |
| VRy | A1 |

### LEDs

| Direction | Arduino Pin |
|-----------|-------------|
| Up | 2 |
| Down | 3 |
| Left | 4 |
| Right | 5 |

> Connect each LED in series with a 220Ω resistor.

## ⚙️ How It Works

1. The Arduino continuously reads the joystick's X and Y values.
2. A threshold is used to detect significant movement away from the center position.
3. Depending on the detected direction, the corresponding LED turns on.
4. When the joystick returns to the center, all LEDs turn off.
5. The X and Y values are also displayed in the Serial Monitor for debugging.

## 📂 File

- `Joystick_LED_Control.ino` – Main Arduino source code.

## 🚀 Getting Started

1. Open the project in the Arduino IDE.
2. Connect the circuit as shown above.
3. Select the correct Arduino board and COM port.
4. Upload the code.
5. Move the joystick to see the LEDs indicate the direction.

## 📖 Features

- Real-time joystick direction detection.
- Adjustable movement threshold.
- Serial Monitor output for debugging.
- Simple and beginner-friendly Arduino project.

## 👨‍💻 Author

**Adane Godfred Amofah**

Computer Engineering Student  
Ghana Communication Technology University (GCTU)

---

Feel free to fork this repository, improve the project, or use it as a learning resource.
