#include <Arduino.h>

const int pinThermo = A0;
const float VREF = 5.0;
const int ADC_RES = 1023;
const float SEEBECK = 0.000041;
const float CAL_GAIN = 471.0;

const float V_OFFSET = 0.000984; 

unsigned long previousMillis = 0;
const long interval = 1000;

void setup() {
  Serial.begin(9600);
  Serial.println("Sensor Thermocouple LM358");
  Serial.println("Suhu(C)\tVoutADC(V)");
}

void loop() {
  unsigned long currentMillis = millis();
  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    int adcVal = analogRead(pinThermo);
    float voutADC = (adcVal * VREF) / ADC_RES;

    float vSensor = (voutADC / CAL_GAIN) - V_OFFSET;

    float suhuC = vSensor / SEEBECK;

    if (suhuC < 0) suhuC = 0.0;

    Serial.print(suhuC, 1);
    Serial.print(" C\t");
    Serial.print(voutADC, 3);
    Serial.println(" V");
  }
}