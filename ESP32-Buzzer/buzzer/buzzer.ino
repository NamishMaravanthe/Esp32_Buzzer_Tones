// Simple ESP32 GPIO HIGH example
int pin = 21; // GPIO21

void setup() {
  pinMode(pin, OUTPUT);  // Set pin 21 as output
  digitalWrite(pin, HIGH); // Set pin 21 HIGH
}

void loop() {
  // Nothing here, pin will stay HIGH
}
