
// Relay Module with Arduino UNO and DC Bulb

const int relayPin = 4;

void setup() {
  // Configure relay pin as output
  pinMode(relayPin, OUTPUT);

  // Initially keep relay OFF
  digitalWrite(relayPin, HIGH);
}

void loop() {

  // Turn ON the relay and bulb
  digitalWrite(relayPin, LOW);
  delay(5000);

  // Turn OFF the relay and bulb
  digitalWrite(relayPin, HIGH);
  delay(5000);
}
