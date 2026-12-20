#define ENA 5
#define ENB 6
#define IN1 8
#define IN2 9
#define IN3 10
#define IN4 11
#define ENC_A 2
#define ENC_B 3

volatile long tick = 0;
const int PPR = 20;
const float diameter = 6.0;

void encoderISR() {
  if (digitalRead(ENC_A) == digitalRead(ENC_B))
    tick++;
  else
    tick--;
}

void setup() {
  Serial.begin(9600);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(ENC_A, INPUT_PULLUP);
  pinMode(ENC_B, INPUT_PULLUP);

  attachInterrupt(digitalPinToInterrupt(ENC_A), encoderISR, CHANGE);

  Serial.println("===== ENCODER TEST =====");

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  analogWrite(ENA, 180);
  analogWrite(ENB, 180);
}

void loop() {
  noInterrupts();
  long penandaTick = tick;
  interrupts();

  float putaran = (float)penandaTick / (float)PPR;
  float sudut = putaran * 360.0;
  float keliling = 3.14159 * diameter;
  float jarak = putaran * keliling;

  Serial.println("\n--- Data Sensor ---");
  Serial.print("Tick    : "); Serial.println(penandaTick);
  Serial.print("Sudut   : "); Serial.print(sudut); Serial.println(" derajat");
  Serial.print("Putaran : "); Serial.println(putaran);
  Serial.print("Jarak   : "); Serial.print(jarak); Serial.println(" cm");

  delay(500);
}