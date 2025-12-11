int lampu[10] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11};

void setup() {
  for (int i = 0; i < 10; i++) {
    pinMode(lampu[i], OUTPUT);
  }
}

void loop() {
  menyala();
  padam();
}

void menyala() {
  for (int i = 0; i < 10; i++) {
    digitalWrite(lampu[i], HIGH);
  }
  delay(500);
}

void padam() {
  for (int i = 0; i < 10; i++) {
    digitalWrite(lampu[i], LOW);
  }
  delay(500);
}