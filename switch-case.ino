# define crvenaLED 12
# define zutaLED 11
# define zelenaLED 10
# define tipkalo1 2
# define tipkalo2 3

bool stanjeTipkala1;
bool stanjeTipkala2;

byte rezimRada;

void setup() {
  Serial.begin(9600);

  pinMode(crvenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);
  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);

  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);

  Serial.println("------POČETAK------");
}

void loop() {
  stanjeTipkala1 = digitalRead(tipkalo1);
  stanjeTipkala2 = digitalRead(tipkalo2);

  Serial.print("Tipkalo IZBOR: ");
  Serial.println(stanjeTipkala1);

  Serial.print("Tipkalo RESET: ");
  Serial.println(stanjeTipkala2);

  if (stanjeTipkala2 == LOW) {
    rezimRada = 0;
  }

  if (stanjeTipkala1 == LOW) {
    rezimRada = (rezimRada + 1) % 4;
    Serial.println("Režim: "); Serial.print(rezimRada);
  }

  switch (rezimRada) {
    case 0:
      Serial.println("ISKLJUČENO");
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, LOW);
      break;
    case 1:
      Serial.println("EKO MOD");
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, HIGH);
      break;
    case 2:
      Serial.println("NORMALAN RAD");
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, HIGH);
      digitalWrite(zelenaLED, LOW);
      break;
    case 3:
      Serial.println("MAKSIMALAN");
      digitalWrite(crvenaLED, HIGH);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, LOW);
      break;
  }



  delay(250);

}
