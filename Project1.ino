int ledPin = 6;   // LED connected to digital pin 13

void setup() {
  pinMode(ledPin, OUTPUT);   // Set LED pin as output
}

void loop() {
  digitalWrite(ledPin, HIGH);  // LED ON
  delay(1000);                 // Wait 1 second

  digitalWrite(ledPin, LOW);   // LED OFF
  delay(1000);                 // Wait 1 second
}
