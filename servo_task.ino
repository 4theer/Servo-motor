/*
  Task: Program 4 Servo Motors
  ----------------------------
  1. All 4 servos run a "Sweep" motion (0 -> 180 -> 0 degrees) for exactly 2 seconds.
  2. After the 2 seconds are done, all 4 servos stop and hold at 90 degrees permanently.

  Wiring (change pin numbers if your circuit is different):
    Servo 1 -> Pin 3
    Servo 2 -> Pin 5
    Servo 3 -> Pin 6
    Servo 4 -> Pin 9

  Tested for Tinkercad Circuits simulation.
*/

#include <Servo.h>

// Create 4 servo objects
Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;

// Pins connected to each servo signal wire
const int servo1Pin = 3;
const int servo2Pin = 5;
const int servo3Pin = 6;
const int servo4Pin = 9;

// Timing control
unsigned long startTime;
const unsigned long sweepDuration = 2000; // 2 seconds in milliseconds
bool sweepFinished = false;

void setup() {
  // Attach all 4 servos to their pins
  servo1.attach(servo1Pin);
  servo2.attach(servo2Pin);
  servo3.attach(servo3Pin);
  servo4.attach(servo4Pin);

  // Record the moment the program starts
  startTime = millis();
}

void loop() {
  if (!sweepFinished) {
    // ----- SWEEP PHASE (first 2 seconds) -----

    // Sweep from 0 to 180 degrees
    for (int pos = 0; pos <= 180; pos++) {
      if (millis() - startTime >= sweepDuration) {
        sweepFinished = true;
        break;
      }
      setAllServos(pos);
      delay(15); // small delay for smooth motion (classic Sweep example timing)
    }

    // Sweep back from 180 to 0 degrees (only if time remains)
    if (!sweepFinished) {
      for (int pos = 180; pos >= 0; pos--) {
        if (millis() - startTime >= sweepDuration) {
          sweepFinished = true;
          break;
        }
        setAllServos(pos);
        delay(15);
      }
    }

  } else {
    // ----- HOLD PHASE (after 2 seconds) -----
    // Keep all servos fixed at 90 degrees forever
    setAllServos(90);
  }
}

// Helper function: write the same angle to all 4 servos at once
void setAllServos(int angle) {
  servo1.write(angle);
  servo2.write(angle);
  servo3.write(angle);
  servo4.write(angle);
}
