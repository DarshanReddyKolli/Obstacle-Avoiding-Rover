# Obstacle-Avoiding Rover

An Arduino rover project that uses an HC-SR04 ultrasonic sensor to detect obstacles.

- **Week 1:** measures distance, averages the readings to reduce noise, and lights an LED when an object is within 100 cm.
- **Week 2:** turns the sensor with an SG90 servo to scan left, centre and right.

## Week 1: Ultrasonic distance sensor

**What I built:** An HC-SR04 connected to an Arduino Uno that prints the distance in cm over the Serial Monitor. Each printed value is the average of 5 readings, which reduces noise. Failed readings (no echo) are skipped. An LED on pin 13 turns on when the distance is 100 cm or less.

**Wiring**

| Part pin | Arduino pin |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 TRIG | D10 |
| HC-SR04 ECHO | D11 |
| HC-SR04 GND | GND |
| LED | D13 |

**How to run it:** Open `SensorCode.ino` in the Arduino IDE (or paste it into Wokwi / Tinkercad), start the simulation, and open the Serial Monitor at 9600 baud.
Simulation link: PASTE YOUR WEEK 1 LINK HERE

**Averaging:** `loop()` takes 5 readings 30 ms apart and prints their mean. Readings that time out (no echo) are left out of the average.

### Accuracy check

I placed an object at known distances measured with a ruler and compared them with the sensor's printed value.

| Actual distance (ruler) | Sensor reading (average) | Error (cm) | Error (%) |
|---|---|---|---|
| 10 cm | __ cm | __ | __ |
| 30 cm | __ cm | __ | __ |
| 100 cm | __ cm | __ | __ |

Error (cm) = sensor reading - actual distance.
Error (%) = error / actual distance x 100.

Screenshots: `screenshots/10cm.png`, `screenshots/30cm.png`, `screenshots/100cm.png`

### What was hard and how I fixed it

- Single readings jumped around by a few cm, so I averaged 5 readings per printed value.
- A missed echo made `pulseIn` return 0, which pulled the average toward 0 cm. I added a timeout and skip those readings.

## Week 2: Scan with a servo

**What I built:** The HC-SR04 is scanned by an SG90 servo at three angles: 150° (left), 90° (centre) and 30° (right). The distance at each angle is stored in an array and printed to the Serial Monitor.

**Wiring**

| Part pin | Arduino pin |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 TRIG | D10 |
| HC-SR04 ECHO | D11 |
| HC-SR04 GND | GND |
| Servo signal | D9 |
| Servo power / ground | 5V / GND |

**How to run it:** Open `scan.ino` from the `WEEK 2` folder, start the simulation, and open the Serial Monitor at 9600 baud.
Simulation link: PASTE YOUR WEEK 2 LINK HERE

**How it works:** For each angle, the servo moves, waits 400 ms to settle, then takes one reading. A value of -1 means no echo was received.

**Most open direction:** DESCRIBE YOUR TASK 3 LOGIC HERE

**Video:** PASTE YOUR VIDEO LINK HERE

### What was hard and how I fixed it

- ADD A PROBLEM YOU RAN INTO AND HOW YOU SOLVED IT

## Tools

Arduino Uno, HC-SR04, SG90 servo, Wokwi / Tinkercad, Arduino C++
