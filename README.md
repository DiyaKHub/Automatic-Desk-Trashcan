# Arduino Ultrasonic Sensor-Based Servo Motor Control System

## Project Overview

This project implements an automated servo motor control system using an Arduino microcontroller, an ultrasonic distance sensor, and a servo motor.

The system continuously measures the distance between the ultrasonic sensor and nearby objects. When an object is detected within a predefined distance threshold of 15 centimeters, the Arduino activates the servo motor, triggering a programmed sequence of rotational movements.

The project demonstrates how sensor measurements can be integrated with microcontroller programming to automate physical movement based on environmental conditions.

This project explores embedded programming, distance measurement, conditional logic, and sensor-based automation.

## Features

1. **Ultrasonic Distance Detection:** Measures the distance between the sensor and nearby objects.
2. **Automated Servo Activation:** Activates the servo motor when an object is detected within 15 centimeters.
3. **Distance-Based Control:** Uses conditional statements to determine when the servo should move.
4. **Programmed Servo Movement:** Commands the servo to move between 0° and 180°.
5. **Continuous Monitoring:** Repeatedly measures distances using an ultrasonic sensor.
6. **Serial Monitor Output:** Displays detected distances when objects are within the specified threshold.
7. **Timed Motor Control:** Uses programmed delays to regulate servo movement.

## How It Works

### 1. Ultrasonic Pulse Generation

The Arduino sends a 10-microsecond HIGH pulse through digital pin 6 to trigger the ultrasonic sensor.

### 2. Echo Detection

The ultrasonic sensor detects the reflected sound wave, and the Arduino measures the duration of the echo pulse through digital pin 7.

### 3. Distance Calculation

Distance is calculated using:

Distance = (Time × Speed of Sound) / 2

The program uses an approximate speed of sound of 0.0343 cm/µs.

The division by two accounts for the ultrasonic pulse traveling toward an object and returning to the sensor.

### 4. Distance Threshold Evaluation

The Arduino compares the calculated distance against a predefined threshold of 15 centimeters.

If the measured distance is greater than 0 cm and less than or equal to 15 cm, the program initiates the servo movement sequence.

### 5. Automated Servo Movement

When an object is detected within the threshold:

1. The servo motor is commanded to move to 0°.
2. The program waits for 3 seconds.
3. The servo motor is commanded to move to 180°.
4. The program waits for 1 second.

If no object is detected within the threshold, the servo is commanded to remain at 180°.

### 6. Continuous Operation

The Arduino continuously repeats the distance measurement and servo control process using the `loop()` function.

## Technical Concepts Demonstrated

- **Embedded C++ Programming:** Developed using Arduino C++.
- **Sensor Integration:** Interfaced an ultrasonic distance sensor with an Arduino microcontroller.
- **Servo Motor Control:** Used the `Servo` library to control motor position.
- **Digital Input/Output:** Configured digital pins to generate trigger pulses and receive echo signals.
- **Time-Based Measurement:** Applied `pulseIn()` to measure ultrasonic echo duration.
- **Mathematical Modeling:** Converted pulse duration into distance using the speed of sound.
- **Conditional Statements:** Implemented `if` and `else` statements to control servo movement based on sensor readings.
- **Threshold-Based Automation:** Used a predefined distance threshold to trigger mechanical movement.
- **Timing Control:** Used `delay()` and `delayMicroseconds()` to manage timing.
- **Serial Communication:** Used the Serial Monitor to observe distance measurements.

## Technologies Used

- Arduino Microcontroller
- C++ (Arduino)
- Ultrasonic Distance Sensor
- Servo Motor
- Arduino IDE
- Arduino Servo Library
- Serial Monitor

## Pin Configuration

| Component | Arduino Pin |
|-----------|-------------|
| Ultrasonic Trigger | 6 |
| Ultrasonic Echo | 7 |
| Servo Motor Signal | 3 |

## Distance Calculation

```cpp
long duration = pulseIn(Echo_PIN, HIGH);
float distance = (duration * 0.0343) / 2;
```

The program calculates distance in centimeters using the measured duration of the ultrasonic echo pulse.

The calculation assumes an approximate speed of sound of 0.0343 centimeters per microsecond.

## Servo Activation Logic

```cpp
if (distance > 0 && distance <= threshold) {
    Serial.println(distance);

    MyServo.write(0);
    delay(3000);

    MyServo.write(180);
    delay(1000);
}
else {
    MyServo.write(180);
}
```

When an object is detected within 15 centimeters, the Arduino commands the servo motor to move between two angular positions.

If the object is outside the specified range, the servo is commanded to return to 180°.

## Project Images

![Arduino Automatic Trash Can](Auto%20TrashCan.png)