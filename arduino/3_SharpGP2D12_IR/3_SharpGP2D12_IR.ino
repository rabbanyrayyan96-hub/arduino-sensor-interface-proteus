const int pinIR = A1;
const float VREF = 5.0;
const int ADC_RES = 1023;

void setup() {
  Serial.begin(9600);
  Serial.println("Sensor IR Sharp GP2D12");
  Serial.println("Jarak(cm)\tVo(V)");
}

void loop() {
  int adcVal = analogRead(pinIR);
  float vo = (adcVal * VREF) / ADC_RES;

  float jarakCm = 0;
  if (vo > 0.1) {
    jarakCm = 27.728 * pow(vo, -1.2045);
  }

  Serial.print(jarakCm, 1);
  Serial.print(" cm\t");
  Serial.print(vo, 3);
  Serial.println(" V");

  delay(500);
}
