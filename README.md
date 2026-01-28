***Distance Controlled Object Detection System using Proximity Sensor***
**Overview**

This project is an Arduino-based object detection system using an ultrasonic sensor mounted on a servo motor. The system is designed to detect objects (e.g., birds sitting on windows) and can adjust the detection range easily with a two-click push-button interface.

While the inspiration comes from preventing birds from perching on apartment windows, this setup can be generalized as an adjustable object detection system for multiple applications.

**Features**

Adjustable detection range using a push button:

No click → 1 meter

1 click → 2 meters

2 clicks → 4 meters

Servo-mounted ultrasonic sensor for directional scanning

Real-time object detection with buzzer alert

Compact and low-cost hardware setup using Arduino Nano

**Hardware Used**

Arduino Nano

Ultrasonic sensor (HC-SR04 or equivalent)

Servo motor

Push button

Buzzer

Jumper wires and breadboard

**Software Used**

Arduino IDE

Tinkercad (for simulation and testing)

How It Works

The ultrasonic sensor measures the distance to nearby objects.

The servo motor sweeps the sensor across a specified area.

The push button allows you to select the detection threshold.

When an object is detected within the threshold, the buzzer sounds as an alert.

**Applications**

Bird deterrent system for high-rise windows

General object detection in robotics or home automation

Adjustable proximity alert systems

**Future Improvements**

Add Wi-Fi or Bluetooth connectivity for remote alerts

Integrate with mobile apps for monitoring

Use multiple sensors for larger area coverage
