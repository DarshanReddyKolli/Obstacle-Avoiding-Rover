# Obstacle-Avoiding-Rover#

An Arduino rover project. Week 1 reads distance from an HC-SR04 ultrasonic sensor, averages the readings to reduce noise, and turns on an LED when an object is within 100 cm.

## Week 1: Ultrasonic distance sensor

- **What I built:** An HC-SR04 connected to an Arduino Uno that prints the distance in cm over the Serial Monitor. Each printed value is the average of 5 readings, which reduces noise. Failed readings (no echo) are skipped. An LED on pin 13 turns on when the distance is 100 cm or less.
- **Wiring:**

  | HC-SR04 pin | Arduino pin |
  |-------------|-------------|
  | VCC         | 5V          |
  | TRIG        | 10          |
  | ECHO        | 11          |
  | GND         | GND         |

- **How to run it:** Open `SensorCode.ino` in the Arduino IDE (or paste it into Wokwi / Tinkercad), start the simulation, and open the Serial Monitor at 9600 baud. Simulation link: `PASTE YOUR WOKWI/TINKERCAD LINK HERE`
- **Averaging:** `loop()` takes 5 readings 30 ms apart and prints their mean. Readings that time out (no echo) are left out of the average.

## Accuracy check

I placed an object at known distances measured with a ruler and compared them with the sensor's printed value.

| Actual distance (ruler) | Sensor reading (average) | Error (cm) | Error (%) |
|-------------------------|--------------------------|------------|-----------|
| 10 cm                   | `__` cm                  | `__`       | `__`      |
| 30 cm                   | `__` cm                  | `__`       | `__`      |
| 100 cm                  | `__` cm                  | `__`       | `__`      |

Error (cm) = sensor reading - actual distance. Error (%) = error / actual distance x 100.

Screenshots: `screenshots/10cm.png`, `screenshots/30cm.png`, `screenshots/100cm.png`

## What was hard and how I fixed it

- Single readings jumped around by a few cm, so I averaged 5 readings per printed value.
- A missed echo made `pulseIn` return 0, which pulled the average toward 0 cm. I added a timeout and skip those readings.
- (Add anything else you ran into, such as wiring or pin mix-ups.)

## Tools

Arduino Uno, HC-SR04, Wokwi / Tinkercad, Arduino C++
