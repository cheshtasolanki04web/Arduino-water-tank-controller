
const int redLED = 4;
const int greenLED = 3;

const int relayPin = 10;

const int trigPin = 11;
const int echoPin = 12;

// Tank calibration
const float emptyDistance = 20.0;
const float fullDistance = 2.0;

bool pumpRunning = false;

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  pinMode(relayPin, OUTPUT);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  Serial.begin(9600);

  digitalWrite(relayPin, HIGH);
  digitalWrite(redLED, HIGH);
  digitalWrite(greenLED, LOW);
}

void loop() {

  // Ultrasonic sensor reading
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    Serial.println("Sensor Error");
    delay(1000);
    return;
  }

  float distance = duration * 0.0343 / 2;

  // Calculate water percentage
  float percentage =
    ((emptyDistance - distance) /
    (emptyDistance - fullDistance)) * 100.0;

  percentage = constrain(percentage, 0, 100);

  // Pump control
  if (percentage <= 20) {
    pumpRunning = true;
  }

  if (percentage > 95) {
    pumpRunning = false;
  }

  // Relay control (Active LOW)
  digitalWrite(relayPin, pumpRunning ? LOW : HIGH);

  // LED indication
  if (percentage <= 20) {
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);
  }
  else if (percentage > 95) {
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, LOW);
  }
  else {
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);
  }

  // Serial Monitor
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.print(" cm | Water Level: ");
  Serial.print(percentage);
  Serial.print("% | Pump: ");
  Serial.println(pumpRunning ? "ON" : "OFF");

  delay(1000);
}
