#include <Servo.h>

// Pins from the project's wiring table
const int TRIG_PIN = 10;
const int ECHO_PIN = 11;
const int SERVO_PIN = 9;

const int NUM_ANGLES = 3;
const int angles[NUM_ANGLES] = {150, 90, 30};  // left, centre, right
float distances[NUM_ANGLES];                   // one reading per angle

Servo scanner;

float readDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000);  // give up after 30 ms
  if (duration == 0) return -1;                    // -1 means no echo
  return duration * 0.0343 / 2;
}

void scan() {
  for (int i = 0; i < NUM_ANGLES; i++) {
    scanner.write(angles[i]);
    delay(400);  // let the servo arrive before measuring
    distances[i] = readDistanceCm();

    Serial.print("Angle ");
    Serial.print(angles[i]);
    Serial.print(" : ");
    Serial.print(distances[i]);
    Serial.println(" cm");
  }
}

void setup() {
  Serial.begin(9600);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  scanner.attach(SERVO_PIN);
}

void loop() {
  scan();

  // Task 3: pick the most open direction
  int best = 0;
  float bestDistance = 0;

  for (int i = 0; i < NUM_ANGLES; i++) {
    float d = distances[i];
    if (d < 0) d = 400;  // no echo: treat as open

    if (d > bestDistance) {
      bestDistance = d;
      best = i;
    }
  }

  Serial.print("Most open direction: ");
  Serial.print(angles[best]);
  Serial.println(" degrees");
  scanner.write(angles[best]);  // point the sensor that way

  Serial.println("---");
  delay(1000);
}
