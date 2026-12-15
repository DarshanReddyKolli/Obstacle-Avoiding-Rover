// Kolli Sai Darshan Reddy //
// Obstacle-Avoiding Rover //
// WEEK 1 //



int trigPin = 9;
int echoPin = 10; 
int ledPin = 13;
long duration; int distance;
void setup() {
  pinMode(trigPin, OUTPUT); pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);  Serial.begin(9600);
}
void loop() {
  digitalWrite(trigPin, LOW);  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH); delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.0343 / 2;
  Serial.print("Distance: "); Serial.print(distance); Serial.println(" cm");
  if (distance <= 100) digitalWrite(ledPin, HIGH);
  else                digitalWrite(ledPin, LOW);
  delay(500);
}
