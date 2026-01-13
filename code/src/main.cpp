#include <Arduino.h>

const int analogPin = 2;  

void setup() {
  Serial.begin(115200);
  delay(200); 
}

void loop() {
  int adcValue = analogRead(analogPin);
  float voltage = (adcValue / 4095.0) * 3.3;

  Serial.print("ADC Value: ");
  Serial.print(adcValue);
  Serial.print("  Voltage: ");
  Serial.println(voltage, 3);

  delay(500);
}
