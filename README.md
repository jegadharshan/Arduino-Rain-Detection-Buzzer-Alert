# Arduino-Rain-Detection-Buzzer-Alert

Arduino Rain Detection and Buzzer Alert System using a rain sensor module and Arduino Uno. Demonstrates rain detection and automatic buzzer control using digital input and output pins.

## Project Description

This project demonstrates a simple rain detection and alert system using a rain sensor connected to an Arduino Uno.

The rain sensor detects the presence of water droplets on its sensing surface and sends a digital signal to the Arduino.

The Arduino reads the sensor output using `digitalRead()` and controls a buzzer based on the sensor condition.

When rain is detected, the sensor sends a LOW signal, and the buzzer turns ON. When no rain is detected, the buzzer turns OFF.

The project uses `digitalRead()`, `digitalWrite()`, `if`, `else`, and `delay()` functions.

## Components Required

- Arduino Uno
- Rain Sensor Module
- Active Buzzer
- Breadboard (optional)
- Jumper Wires

## Pin Configuration

| **Component**   | **Arduino Pin** |
| --------------- | --------------- |
| Rain Sensor DO  | D6              |
| Rain Sensor VCC | 5V              |
| Rain Sensor GND | GND             |
| Buzzer (+)      | D8              |
| Buzzer (-)      | GND             |

## Working Principle

**Rain Detection:**

- The rain sensor is connected to digital pin 6.
- The Arduino reads the sensor output using `digitalRead()`.
- When water droplets are detected, the sensor sends a LOW signal.
- When no rain is detected, the sensor sends a HIGH signal.

**Buzzer Control:**

**When Rain Is Detected:**

- The sensor output becomes LOW.
- The `if` condition becomes true.
- The buzzer connected to pin 8 turns ON using `digitalWrite(BUZZER, HIGH)`.
- An audible alert is generated.

**When No Rain Is Detected:**

- The sensor output becomes HIGH.
- The `else` condition executes.
- The buzzer turns OFF using `digitalWrite(BUZZER, LOW)`.

The process repeats continuously to monitor rainfall and activate the buzzer when required.

## Arduino Code

```cpp
#define RAIN 6
#define BUZZER 8

void setup() {
  pinMode(RAIN, INPUT);
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  int rain = digitalRead(RAIN);

  if (rain == LOW) {
    digitalWrite(BUZZER, HIGH);
  }
  else {
    digitalWrite(BUZZER, LOW);
  }

  delay(1000);
}
```

## Output

The buzzer responds automatically based on the rain sensor output.

| **Rain Sensor Condition**  | **Sensor Output** | **Buzzer Status** |
| -------------------------- | ----------------- | ----------------- |
| Rain Detected              | LOW               | ON                |
| No Rain Detected           | HIGH              | OFF               |

*Note: This example assumes an active-LOW rain sensor module. Actual sensor behavior may vary depending on the module configuration and sensitivity adjustment.*

## Timing

- Sensor Reading Interval: 1000 milliseconds (1 second).
- Buzzer Response: Based on the rain sensor output.
- Arduino continuously checks for rainfall.

## Learning Outcomes

- Understanding rain sensor interfacing with Arduino.
- Learning how rain sensors detect water droplets.
- Understanding digital input pins.
- Learning how to read digital signals using `digitalRead()`.
- Understanding buzzer interfacing with Arduino.
- Learning digital output control using `digitalWrite()`.
- Understanding conditional statements (`if` and `else`).
