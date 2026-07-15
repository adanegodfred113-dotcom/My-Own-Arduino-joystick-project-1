// Joystick pins
const int joyX = A0;
const int joyY = A1;

// LED pins
const int ledUp = 2;
const int ledDown = 3;
const int ledLeft = 4;
const int ledRight = 5;

// Threshold for joystick movement sensitivity
const int threshold = 200;

void setup() {
  // Set LED pins as outputs
  pinMode(ledUp, OUTPUT);
  pinMode(ledDown, OUTPUT);
  pinMode(ledLeft, OUTPUT);
  pinMode(ledRight, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  int xValue = analogRead(joyX);
  int yValue = analogRead(joyY);

  // Turn all LEDs OFF first
  digitalWrite(ledUp, LOW);
  digitalWrite(ledDown, LOW);
  digitalWrite(ledLeft, LOW);
  digitalWrite(ledRight, LOW);

  // Joystick center is around 512
  // Move Up
  if (yValue > 512 + threshold) {
    digitalWrite(ledUp, HIGH);
  }

  // Move Down
  else if (yValue < 512 - threshold) {
    digitalWrite(ledDown, HIGH);
  }

  // Move Right
  else if (xValue > 512 + threshold) {
    digitalWrite(ledRight, HIGH);
  }

  // Move Left
  else if (xValue < 512 - threshold) {
    digitalWrite(ledLeft, HIGH);
  }

  // Display values in Serial Monitor
  Serial.print("X: ");
  Serial.print(xValue);
  Serial.print("  Y: ");
  Serial.println(yValue);

  delay(100);
}