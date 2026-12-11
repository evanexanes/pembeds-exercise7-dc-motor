<div align="center">

# PEMBEDS Exercise 7: DC Motor

**An Arduino sketch that controls the speed of a DC motor with a potentiometer. Turn the knob and the fan spins faster or slower, while the Serial Monitor prints the reading and the speed value.**

![Arduino](https://img.shields.io/badge/Arduino-Sketch-00979D?logo=arduino&logoColor=white)
![C++](https://img.shields.io/badge/C%2B%2B-00599C?logo=cplusplus&logoColor=white)
![Course](https://img.shields.io/badge/Course-PEMBEDS-555555)
[![License: MIT](https://img.shields.io/badge/License-MIT-2d4a7c.svg)](LICENSE)

<img src="docs/hardware.webp" alt="Top view of an Arduino UNO R4 WiFi wired to a breadboard with a motor driver chip, a potentiometer and a DC motor with a yellow fan" width="360">

<sub>The build, top view: the Arduino above, the motor driver and potentiometer on the breadboard, the motor with its fan below.</sub>

</div>

## What this shows
- Analog input with `analogRead`: the potentiometer becomes a number from 0 to 1023.
- Rescaling with `map`, from 0-1023 to a speed of 0-253.
- Motor speed with PWM (`analogWrite`) on the driver's enable pin.
- Motor direction with two digital outputs, one HIGH and one LOW.
- Live output through the Serial Monitor at 9600 baud.

## About
Exercise 7 of Programmable Embedded Systems (PEMBEDS) at Asia Pacific College.

| | |
|---|---|
| Board | Arduino UNO R4 WiFi, powered over USB-C |
| Input | potentiometer on `A0` |
| Outputs | speed (PWM) on pin `6`, direction on pins `3` and `4`, all to the motor driver |
| Serial Monitor | 9600 baud |

## How it works
Every pass through `loop()` reads the knob, converts the reading to a speed, prints both, drives the motor and waits 100 ms. Details are in [docs/how-it-works.md](docs/how-it-works.md).

## Repository layout
```
firmware/dcmotor_exanes/dcmotor_exanes.ino   the sketch
docs/how-it-works.md                         connections, speed values and notes
docs/hardware.webp                           photo of the physical build
LICENSE                                      MIT
```

## Run it
1. Wire the circuit using the table in [docs/how-it-works.md](docs/how-it-works.md).
2. Open `firmware/dcmotor_exanes/dcmotor_exanes.ino` in the Arduino IDE, choose the UNO R4 WiFi and its port, and press **Upload**.
3. Open the Serial Monitor at **9600 baud** and turn the knob.

## Source documents
The exercise asked for the source code, a picture of the circuit and a demonstration video. The video is not stored here.

## License
Released under the [MIT License](LICENSE).

## Author
**Evan Prens P. Exanes** · [GitHub](https://github.com/evanexanes) · [Portfolio](https://evanexanes.github.io/) · [Contact](https://evanexanes.github.io/07-contact.html)
