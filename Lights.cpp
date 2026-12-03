// Holiday Light Controller - Lesson 5

// Pin definitions (update if you use different pins)
const int ledPins[] = {3, 6, 9, 5, 10};
const int numLeds = 5;
const int buttonPin = 2;
const int potPin = A0;

// State & timing variables
int mode = 0;                 // 0 = Chase, 1 = Alternating, 2 = All On
int lastButtonState = LOW;
unsigned long lastStepTime = 0;
int stepIndex = 0;
bool toggleState = false;

void setup() {
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
  pinMode(buttonPin, INPUT); // Uses external 10k ohm pull-down resistor
  pinMode(potPin, INPUT);
}

void loop() {
  // 1. Read push button to cycle modes (with basic debounce)
  int buttonState = digitalRead(buttonPin);
  if (buttonState == HIGH && lastButtonState == LOW) {
    mode++;
    if (mode > 2) {
      mode = 0;
    }
    stepIndex = 0;
    delay(200); // Simple debounce delay
  }
  lastButtonState = buttonState;

  int potValue = analogRead(potPin);
  int stepDelay = map(potValue, 0, 1023, 50, 600);

  if (millis() - lastStepTime >= (unsigned long)stepDelay) {
    lastStepTime = millis();

    if (mode == 0) {
      
      for (int i = 0; i < numLeds; i++) {
        digitalWrite(ledPins[i], (i == stepIndex) ? HIGH : LOW);
      }
      stepIndex = (stepIndex + 1) % numLeds;

    } else if (mode == 1) {
      
      toggleState = !toggleState;
      for (int i = 0; i < numLeds; i++) {
        if (i % 2 == 0) {
          digitalWrite(ledPins[i], toggleState ? HIGH : LOW);
        } else {
          digitalWrite(ledPins[i], toggleState ? LOW : HIGH);
        }
      }

    } else if (mode == 2) {
      
      for (int i = 0; i < numLeds; i++) {
        digitalWrite(ledPins[i], HIGH);
      }
    }
  }
}
