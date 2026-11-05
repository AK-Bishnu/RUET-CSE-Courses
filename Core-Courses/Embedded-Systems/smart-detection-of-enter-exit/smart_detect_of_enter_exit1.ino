const int pirEntry = 3;  // PIR1
const int pirExit  = 2;  // PIR2

const int greenLED = 8;
const int redLED   = 9;

// States
int state = 0;
unsigned long lastTriggerTime = 0;

const unsigned long resetDelay = 5000; // 5 seconds

void setup() {
  pinMode(pirEntry, INPUT);
  pinMode(pirExit, INPUT);

  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  digitalWrite(greenLED, LOW);
  digitalWrite(redLED, LOW);
}

void loop() {
  int entry = digitalRead(pirEntry);
  int exit  = digitalRead(pirExit);

  // STEP 1: detect first sensor trigger
  if (state == 0) {
    if (entry == HIGH) {
      state = 1; // possible entry
      lastTriggerTime = millis();
    }
    else if (exit == HIGH) {
      state = 2; // possible exit
      lastTriggerTime = millis();
    }
  }

  // STEP 2: confirm direction
  else if (state == 1) {
    if (exit == HIGH) {
      // Entry detected: PIR1 → PIR2
      digitalWrite(greenLED, HIGH);
      digitalWrite(redLED, LOW);
      state = 3;
      lastTriggerTime = millis();
    }
  }
  else if (state == 2) {
    if (entry == HIGH) {
      // Exit detected: PIR2 → PIR1
      digitalWrite(redLED, HIGH);
      digitalWrite(greenLED, LOW);
      state = 3;
      lastTriggerTime = millis();
    }
  }

  // STEP 3: reset after delay
  if (state == 3) {
    if (millis() - lastTriggerTime > resetDelay) {
      digitalWrite(greenLED, LOW);
      digitalWrite(redLED, LOW);
      state = 0;
    }
  }
}