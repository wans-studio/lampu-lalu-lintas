int merah = 8;
int kuning = 9;
int hijau = 10;

void setup() {
  pinMode(merah, OUTPUT);
  pinMode(kuning, OUTPUT);
  pinMode(hijau, OUTPUT);
}

void loop() {
  digitalWrite(hijau, HIGH);
  delay(3000);
  digitalWrite(hijau, LOW);

  digitalWrite(kuning, HIGH);
  delay(1000);
  digitalWrite(kuning, LOW);

  digitalWrite(merah, HIGH);
  delay(3000);
  digitalWrite(merah, LOW);
}
