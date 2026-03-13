///////////////////////////////////////////////////////////////////
// Arduino side: reads from Serial and echoes back
// git clone https://github.com/Majdawad88/ECET4111_ArduinoSerialTest2.git
void setup() {
  Serial.begin(9600);
  // Optional: give some startup message
  Serial.println("Arduino: ready");
}

void loop() {
  // If data is available from the host (Raspberry Pi)
  if (Serial.available()) {
    String received = Serial.readStringUntil('\n');
    // Echo back what we received
    Serial.print("Arduino received: ");
    Serial.println(received);
    // Optionally respond with a simple acknowledgement
    Serial.println("ACK");
  }

  // You can add your own Arduino-side logic here
  // e.g., read sensors and send data periodically
}
////////////////////////////////////////////////////////////////////////////////

