// Holiday Light Controller - Lesson 5

const int ledPins[] = {3, 6, 9, 5, 10};
const int numLeds = 5;
const int buttonPin = 2;
const int potPin = A0;

bool ledsOn = true;
int lastButton = HIGH;

void setup() {
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  int buttonState = digitalRead(buttonPin);
  if (buttonState == LOW && lastButton == HIGH) {
    ledsOn = !ledsOn;
    delay(200);
  }
  lastButton = buttonState;

  int potValue = analogRead(potPin);

  if (ledsOn == false) {
    for (int i = 0; i < numLeds; i++) {
      digitalWrite(ledPins[i], LOW);
    }
  }

  if (ledsOn == true) {
    if (potValue > 512) {
      for (int i = 0; i < numLeds; i++) {
        digitalWrite(ledPins[i], HIGH);
      }
    }
    if (potValue <= 512) {
      for (int i = 0; i < numLeds; i++) {
        digitalWrite(ledPins[i], LOW);
      }
    }
  }
}
