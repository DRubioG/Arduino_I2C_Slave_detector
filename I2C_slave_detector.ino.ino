#include <Wire.h>

void setup() {
  Wire.begin(); // Start I2C bus
  Serial.begin(9600);

  Serial.println("I2C scanning..");
}

void loop() {
  byte error, address;
  int dispositivos = 0;

  for (address = 1; address < 127; address++) {
    Wire.beginTransmission(address);
    error = Wire.endTransmission();

    if (error == 0) {
      Serial.print("I2C device found in 0x");
      Serial.println(address, HEX);
      dispositivos++;
    } else {
      Serial.print("device not found in 0x");
      Serial.println(address, HEX);
    }
  }

  if (dispositivos == 0)
    Serial.println("Not device found.");
  else
    Serial.println("Scanning complete.");

  delay(5000); // Reanalyze the I2C bus
}
