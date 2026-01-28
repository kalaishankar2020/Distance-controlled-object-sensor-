#include <Servo.h>

// Pin Assignments
const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 3;
const int buttonPin = 2;
const int servoPin = 6;

// Variables
int pressCount = 0;
int maxRange = 100;
int lastButtonState = HIGH;
int buttonState;
unsigned long lastDebounceTime = 0;
unsigned long debounceDelay = 200;

Servo myservo;

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);  // IMPORTANT: enable internal pull-up resistor

  myservo.attach(servoPin);
}

void loop() {
  // Read button state
  buttonState = digitalRead(buttonPin);

  // Detect falling edge with debounce
  if (lastButtonState == HIGH && buttonState == LOW && (millis() - lastDebounceTime) > debounceDelay) {
    lastDebounceTime = millis();
    pressCount++;
    if (pressCount > 2) pressCount = 0;  // cycle through 0, 1, 2
  }

  // Set range based on press count
  if (pressCount == 0) maxRange = 10;
  else if (pressCount == 1) maxRange = 20;
  else if (pressCount == 2) maxRange = 40;

  Serial.print("Press Count: ");
  Serial.print(pressCount);
  Serial.print(" | Max Range: ");
  Serial.println(maxRange);

  lastButtonState = buttonState;

  // Measure distance using HC-SR04
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  int distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Turn buzzer ON if object is within selected range
  if (distance > 0 && distance <= maxRange) {
    tone(buzzerPin, 100);  // Play sound
  } else {
    noTone(buzzerPin);      // Silence
  }

  // Rotate servo motor continuously
  for (int angle = 0; angle <= 180; angle += 5) {
    myservo.write(angle);
    delay(10);
  }

  for (int angle = 180; angle >= 0; angle -= 5) {
    myservo.write(angle);
    delay(10);
  }
}
