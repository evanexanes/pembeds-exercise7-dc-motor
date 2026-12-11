# How It Works

## Connections

The Arduino pins come from the sketch. The motor driver pin numbers are the standard L293D channel 1 pinout from the course notes. They were not traced wire by wire from the photo.

| From | To (L293D) | Job |
|---|---|---|
| Arduino `6` | pin 1 (enable 1,2) | speed (PWM) |
| Arduino `3` and `4` | pins 2 and 7 (inputs 1 and 2) | direction |
| 5V | pins 16 and 8 | chip and motor power |
| GND | pins 4, 5, 12, 13 | ground |
| Motor, two leads | pins 3 and 6 (outputs 1 and 2) | drives the motor |

The potentiometer's outer legs go to 5V and GND, and its middle leg to `A0`.

An Arduino pin cannot supply enough current to run a motor, so the Arduino only sends control signals and the driver powers the motor.

## Each pass through `loop()`

1. `analogRead(potin)` reads the knob, 0 to 1023.
2. `map` converts it to 0 to 253.
3. The Serial Monitor prints both values.
4. `analogWrite(en12, speedValue)` sets the speed. A bigger value keeps the signal on for more of each cycle.
5. Pin `4` is set LOW and pin `3` HIGH, so the motor turns one way. Swapping them reverses it.
6. `delay(100)` waits 0.1 second.

| Knob reading | Speed value | Share of full power |
|---:|---:|---|
| 0 | 0 | stopped |
| 512 | 126 | about half |
| 1023 | 253 | almost full |

Serial Monitor line for the middle row:

```
Input Value = 512   speed Value = 126
```

## Notes

- `in12` and `in13` are declared and never used. `en34` (pin `5`) is set as an output and never written.
- The speed tops out at 253, although `analogWrite` accepts up to 255.
- The code is the submitted code. Only comments, the file name and the header differ.
