const int pirPin = 2;
const int ledPin = 9;

int previousMotionState = LOW;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);
  Serial.println("PIR Motion Detection System");
  Serial.println("Waiting for sensor...");
}

void loop() {
  int motionState = digitalRead(pirPin);

  if (motionState == HIGH) {
    digitalWrite(ledPin, HIGH);

    if (previousMotionState == LOW) {
      Serial.println("Motion detected - LED ON");
    }
  } 
  else {
    digitalWrite(ledPin, LOW);

    if (previousMotionState == HIGH) {
      Serial.println("No motion - LED OFF");
    }
  }

  previousMotionState = motionState;
  delay(100);
}
