// --- Pin Definitions ---
const int buttonPin = 2;
const int ledPin = 9;      
const int potPin = A0;
const int ldrPin = A1;
const int tempPin = A2;

// --- State Variables ---
bool isAutoMode = true;    
int buttonState;
int lastButtonState = LOW; // UPDATED: Default state is now LOW because of the pull-down resistor

// --- Debounce Variables ---
unsigned long lastDebounceTime = 0;
unsigned long debounceDelay = 50; 

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT); // UPDATED: Removed _PULLUP since you are using an external resistor
  
  Serial.begin(9600); 
  Serial.println("System Initialized: AUTO MODE");
}

void loop() {
  handleButton(); 
  
  if (isAutoMode) {
    runAutoMode();
  } else {
    runManualMode();
  }
}

// Function to handle mode switching with debouncing
void handleButton() {
  int reading = digitalRead(buttonPin);

  if (reading != lastButtonState) {
    lastDebounceTime = millis(); 
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {
    if (reading != buttonState) {
      buttonState = reading;

      // UPDATED: Only toggle mode if the new button state is HIGH (pressed down connected to 5V)
      if (buttonState == HIGH) {
        isAutoMode = !isAutoMode;
        
        if(isAutoMode) {
          Serial.println("Mode switched to: AUTO");
        } else {
          Serial.println("Mode switched to: MANUAL");
        }
      }
    }
  }
  lastButtonState = reading;
}

// Logic for AUTO Mode
void runAutoMode() {
  int ldrValue = analogRead(ldrPin);
  float basePWM = 0;
  
  if (ldrValue > 700) {
    basePWM = 0;      
  } else if (ldrValue > 300) {
    basePWM = 85;     
  } else {
    basePWM = 255;    
  }

  int tempReading = analogRead(tempPin);
  float voltage = tempReading * (5.0 / 1024.0); 
  float tempC = (voltage - 0.5) * 100.0;

  float finalPWM = basePWM;
  
  if (tempC > 35.0) {
    finalPWM = basePWM * 0.7; 
  } else if (tempC < 20.0) {
    finalPWM = basePWM * 1.2; 
  }

  int outputPWM = constrain((int)finalPWM, 0, 255);
  analogWrite(ledPin, outputPWM);
}

// Logic for MANUAL Mode
void runManualMode() {
  int potValue = analogRead(potPin);
  int pwmValue = map(potValue, 0, 1023, 0, 255);
  analogWrite(ledPin, pwmValue);
}