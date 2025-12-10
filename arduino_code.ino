int lastState = HIGH;

void setup() {
  Serial.begin(9600);
  pinMode(12, INPUT_PULLUP);
}

void loop() {
  int currentState = digitalRead(12);
  
  if (currentState == LOW && lastState == HIGH) {
    Serial.println("PRESSED");
  }
  
  lastState = currentState;
  delay(50);
}