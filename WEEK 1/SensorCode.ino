// Kolli Sai Darshan Reddy //
// Obstacle-Avoiding Rover //
// WEEK 1 //

const int trigPin = 10;
const int echoPin = 11;
const int ledPin = 13;

const int NUM_READINGS = 5;   // readings averaged per printed value

// Take one distance reading in cm. Returns -1 if no echo (timeout).
float readDistanceCm() {
  digitalWrite(trigPin, LOW);  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH); delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  long duration = pulseIn(echoPin, HIGH, 30000);  // 30 ms timeout (~5 m)
  if (duration == 0) return -1;
  return duration * 0.0343 / 2;
}

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  float sum = 0;
  int valid = 0;

  // Collect several readings and add up the valid ones
  for (int i = 0; i < NUM_READINGS; i++) {
    float d = readDistanceCm();
    if (d > 0) {
      sum += d;
      valid++;
    }
    delay(30);  // let the previous echo fade before the next ping
  }

  if (valid == 0) {
    Serial.println("Distance: no echo");
    digitalWrite(ledPin, LOW);
  } else {
    float distance = sum / valid;  // average
    Serial.print("Distance: ");
    Serial.print(distance, 1);
    Serial.println(" cm");

    if (distance <= 100) digitalWrite(ledPin, HIGH);
    else                 digitalWrite(ledPin, LOW);
  }

  delay(500);
}
