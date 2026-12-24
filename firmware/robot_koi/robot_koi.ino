// Robot koi: three tail servos swim by themselves, no remote.
// Board:   Seeed Studio XIAO RP2040, using the "Raspberry Pi Pico/RP2040" boards package and its Servo library.
// Checked: the logic only, on a computer. NOT yet run on real hardware.
// Never plug in USB while the battery is connected.
#include <Servo.h>
#include <math.h>

// ---- Tune these on your own fish ----
const int   PIN[3]     = {D0, D1, D2};   // front, middle, rear servo
const float TRIM[3]    = {0, 0, 0};      // degrees, until the tail hangs straight
const float SWING[3]   = {8, 12, 14};    // degrees each side, growing toward the tail
const float LAG[3]     = {0, 1, 2};      // each joint follows a little later (radians)
const float SPEED      = 7;              // radians a second: about 1.1 tail beats
const float WANDER     = 5;              // degrees of gentle left and right turning
const float US_PER_DEG = 10;             // most servos: about 10 microseconds a degree

// ---- Limits: each printed joint has room for 20 degrees ----
const float MAX_SWING  = 18;             // the most the swimming asks for
const float MAX_DEG    = 20;             // the most any servo gets, trim included

// ---- Timing, in milliseconds ----
const unsigned long START_DELAY = 180000;// 3 minutes to seal the tube, slide it in and screw on the nose
const unsigned long RUN_TIME    = 600000;// swim for 10 minutes, then stop
const unsigned long EASE        = 2000;  // build up to full swing, so nothing jerks

Servo servo[3];
bool finished = false;

// The travelling wave: the same curve for each joint, a little later toward the tail.
float jointAngle(int i, float t) {
  float wave = SWING[i] * sinf(SPEED * t - LAG[i]);
  float turn = WANDER * sinf(t / 4 + 2 * sinf(t / 7));
  float ease = constrain(t * 1000 / EASE, 0.0f, 1.0f);
  return ease * constrain(wave + turn, -MAX_SWING, MAX_SWING);
}

void writeJoint(int i, float deg) {
  float a = constrain(deg + TRIM[i], -MAX_DEG, MAX_DEG);
  servo[i].writeMicroseconds((int)lroundf(1500 + a * US_PER_DEG));
}

void setup() {
  for (int i = 0; i < 3; i++) {
    servo[i].attach(PIN[i], 1000, 2000);
    writeJoint(i, 0);
  }
}

void loop() {
  unsigned long ms = millis();
  if (finished || ms < START_DELAY) return;
  unsigned long swim = ms - START_DELAY;
  if (swim < RUN_TIME) {
    for (int i = 0; i < 3; i++) writeJoint(i, jointAngle(i, swim / 1000.0f));
  } else {
    for (int i = 0; i < 3; i++) servo[i].detach();   // servos off: the fish floats up to be collected
    finished = true;
  }
  delay(20);                                         // 50 updates a second
}
