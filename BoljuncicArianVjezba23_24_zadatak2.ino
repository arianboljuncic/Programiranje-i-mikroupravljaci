#define PIN_ZELENA  11
#define PIN_ZUTA    10
#define PIN_CRVENA  9
#define PIN_TIPKA_1 2
#define PIN_TIPKA_2 3

bool stanjeTipke1;
bool stanjeTipke2;
bool zadnjeStanjeTipke1 = HIGH;
byte rezimRada = 0;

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

  if (stanjeTipke2 == LOW) {
    rezimRada = 0;
  }
  
  if (stanjeTipke1 == LOW && zadnjeStanjeTipke1 == HIGH) {
    rezimRada = (rezimRada + 1) % 4;
  }
  zadnjeStanjeTipke1 = stanjeTipke1;

  Serial.print("Rezim rada: "); Serial.println(rezimRada);

  delay(150); 

switch (rezimRada) {
  case 0:
  digitalWrite(PIN_ZELENA, LOW);
  digitalWrite(PIN_ZUTA, LOW);
  digitalWrite(PIN_CRVENA, LOW);
  Serial.println ("Rezim 0: ISKLJUCENO");
  break;
  case 1:
  digitalWrite(PIN_ZELENA, HIGH);
  digitalWrite(PIN_ZUTA, LOW);
  digitalWrite(PIN_CRVENA, LOW);
  Serial.println ("Rezim 1: EKO RAD");
  break;
  case 2:
  digitalWrite(PIN_ZELENA, LOW);
  digitalWrite(PIN_ZUTA, HIGH);
  digitalWrite(PIN_CRVENA, LOW);
  Serial.println ("Rezim 2: POJACANI RAD");
  break;
  case 3:
  digitalWrite(PIN_ZELENA, LOW);
  digitalWrite(PIN_ZUTA, LOW);
  digitalWrite(PIN_CRVENA, HIGH);
  Serial.println ("Rezim 3: MAX OPTERECENJE");
  break;
  default:
  digitalWrite(PIN_ZELENA, HIGH);
  digitalWrite(PIN_ZUTA, HIGH);
  digitalWrite(PIN_CRVENA, HIGH);
  Serial.println ("Rezim 0: Neoznati rezim!");
  break;
}
}
