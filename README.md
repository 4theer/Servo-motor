# 4-Servo Sweep & Hold Task — Smart Methods

## Overview
This Arduino sketch controls **4 servo motors** connected to an Arduino board (simulated in **Tinkercad Circuits**). The servos perform two actions in sequence, as required by the task:

1. **Sweep Phase (0–2 seconds):** All 4 servos move back and forth from 0° to 180°, using the same timing style as the classic Arduino "Sweep" example (`delay(15)` between each degree step).
2. **Hold Phase (after 2 seconds):** All 4 servos stop moving and lock at **90°**, staying there for the rest of the program.

## Files Included
| File | Description |
|------|--------------|
| `servo_task.ino` | Main Arduino sketch — programs the 4 servos |
| `README.md` | This file |

## Circuit / Wiring (Tinkercad)
| Component | Arduino Pin |
|-----------|-------------|
| Servo 1 (signal wire) | Pin 3 |
| Servo 2 (signal wire) | Pin 5 |
| Servo 3 (signal wire) | Pin 6 |
| Servo 4 (signal wire) | Pin 9 |
| All servo VCC | 5V |
| All servo GND | GND |

> ⚠️ If you use a real Arduino Uno with more than 2 servos, it's recommended to power the servos from an **external 5V power supply** (not directly from the Arduino 5V pin) to avoid voltage drops — for Tinkercad simulation this isn't an issue.

## How the Code Works
- `Servo.h` library is used to control each servo independently.
- A timer (`millis()`) records the start time in `setup()`.
- In `loop()`, while less than 2000 ms (2 seconds) have passed, the servos sweep from 0°→180° and back, exactly like the Sweep example, but the timer is checked inside the loop so the sweep stops precisely at the 2-second mark (even mid-sweep).
- Once 2 seconds have passed, a flag (`sweepFinished`) becomes `true`, and from that point on all servos are held steady at 90° forever.
- A helper function `setAllServos(angle)` sends the same angle command to all 4 servos at once, keeping the code clean and avoiding repetition.

## How to Test in Tinkercad
1. Create a new Circuits project in Tinkercad.
2. Add an Arduino Uno and 4 Servo Motor components.
3. Wire each servo's signal pin to pins 3, 5, 6, and 9 as listed above, and connect power/ground.
4. Open the Code editor, switch to **Text** mode, and paste the contents of `servo_task.ino`.
5. Click **Start Simulation** and observe:
   - All 4 servos sweeping for the first 2 seconds.
   - All 4 servos stopping and holding at 90° afterward.
6. Record your screen while the simulation runs to create the required demo video.

## Submission Checklist
- [ ] Video showing the simulation running (sweep → hold at 90°)
- [ ] `servo_task.ino` (Arduino code file)
- [ ] `README.md` (this file)
- [ ] (Optional) Screenshots of the Tinkercad circuit and code, added to this README
