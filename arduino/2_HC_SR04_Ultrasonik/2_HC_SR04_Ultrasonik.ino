const int pinTrig = 9;
const int pinEcho = 8;

void setup() {
  Serial.begin(9600);
  pinMode(pinTrig, OUTPUT);
  pinMode(pinEcho, INPUT);
  Serial.println("Sensor Ultrasonik HC-SR04");
  Serial.println("Jarak(cm)\tDurasiEcho(us)");
}

void loop() {
  digitalWrite(pinTrig, LOW);
  delayMicroseconds(2);
  digitalWrite(pinTrig, HIGH);
  delayMicroseconds(10);
  digitalWrite(pinTrig, LOW);

  long durasi = pulseIn(pinEcho, HIGH, 30000);

  float jarakCm = ((durasi * 0.0343) / 2.0)+0.6 ;

  Serial.print(jarakCm, 1);
  Serial.print(" cm\t");
  Serial.print(durasi);
  Serial.println(" us");

  delay(500);
}
