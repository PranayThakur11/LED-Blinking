# 🔴 Arduino LED Control using Arduino Uno

## 📌 Overview
This project demonstrates how to control an LED using an Arduino Uno.
The LED is connected through a current-limiting resistor and controlled
via a digital output pin.

## 🧰 Components Used
- Arduino Uno
- LED
- 1KΩ Resistor
- Breadboard
- Jumper Wires

## 🔌 Circuit Diagram
![Circuit Diagram](Led_blink.png)

## ⚙️ Working
1. Arduino sends HIGH signal to the digital pin
2. Current flows through resistor to LED
3. LED turns ON
4. Arduino sends LOW signal
5. LED turns OFF
6. Cycle repeats

## 💻 Code
The code is written in Embedded C using Arduino IDE.
File location: project1.ino

## 🧪 Simulation
This circuit was designed and tested using an Arduino simulator(TinkerCad).

## 🚀 Future Improvements
- Add push button control
- Use PWM for brightness control
- Replace LED with relay or motor

