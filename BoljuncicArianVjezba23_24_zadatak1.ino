#define PIN_ZELENA  11
#define PIN_ZUTA    10
#define PIN_CRVENA  9
#define PIN_TIPKA_1 2
#define PIN_TIPKA_2 3

byte stanjeTipke1; 
byte stanjeTipke2; 

void setup() {
 Serial.begin(9600);

  pinMode(PIN_ZELENA, OUTPUT);
  pinMode(PIN_ZUTA, OUTPUT);
  pinMode(PIN_CRVENA, OUTPUT);

  pinMode(PIN_TIPKA_1, INPUT_PULLUP);
  pinMode(PIN_TIPKA_2, INPUT_PULLUP);

  digitalWrite(PIN_ZELENA, LOW);
  digitalWrite(PIN_ZUTA, LOW);
  digitalWrite(PIN_CRVENA, LOW);
}

void loop() {
  
  stanjeTipke1 = digitalRead(PIN_TIPKA_1);
  stanjeTipke2 = digitalRead(PIN_TIPKA_2);

  if (stanjeTipke1 == LOW && stanjeTipke2 == LOW) {
    digitalWrite(PIN_ZELENA, HIGH);
    digitalWrite(PIN_ZUTA, LOW);
    digitalWrite(PIN_CRVENA, LOW);
    Serial.println("STATUS: STROJ UKLJUCEN (Oba tipkala)");
  } 
  else if (stanjeTipke1 == LOW || stanjeTipke2 == LOW) {
    digitalWrite(PIN_ZELENA, LOW);
    digitalWrite(PIN_ZUTA, HIGH);
    digitalWrite(PIN_CRVENA, LOW);
    Serial.println("STATUS: UPOZORENJE (Samo jedno tipkalo)");
  } 
  else {
    digitalWrite(PIN_ZELENA, LOW);
    digitalWrite(PIN_ZUTA, LOW);
    digitalWrite(PIN_CRVENA, HIGH);
    Serial.println("STATUS: STROJ ISKLJUCEN (Cekanje)");
  }

  delay(100); 
}

