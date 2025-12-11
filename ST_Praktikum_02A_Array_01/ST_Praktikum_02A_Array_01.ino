int lampu1 = 2;
int lampu2 = 3;
int lampu3 = 4;
int lampu4 = 5;
int lampu5 = 6;
int lampu6 = 7;
int lampu7 = 8;
int lampu8 = 9;
int lampu9 = 10;
int lampu10 = 11;

void setup() {
  //setiap pin sebagai output
  pinMode(lampu1, OUTPUT);
  pinMode(lampu2, OUTPUT);
  pinMode(lampu3, OUTPUT);
  pinMode(lampu4, OUTPUT);
  pinMode(lampu5, OUTPUT);
  pinMode(lampu6, OUTPUT);
  pinMode(lampu7, OUTPUT);
  pinMode(lampu8, OUTPUT);
  pinMode(lampu9, OUTPUT);
  pinMode(lampu10, OUTPUT);
  
}

void loop () {
  //nayala lampu satu per satu
  digitalWrite(lampu1, HIGH); delay(200); digitalWrite(lampu1, LOW);
  digitalWrite(lampu2, HIGH); delay(200); digitalWrite(lampu2, LOW);
  digitalWrite(lampu3, HIGH); delay(200); digitalWrite(lampu3, LOW);
  digitalWrite(lampu4, HIGH); delay(200); digitalWrite(lampu4, LOW);
  digitalWrite(lampu5, HIGH); delay(200); digitalWrite(lampu5, LOW);
  digitalWrite(lampu6, HIGH); delay(200); digitalWrite(lampu6, LOW);
  digitalWrite(lampu7, HIGH); delay(200); digitalWrite(lampu7, LOW);
  digitalWrite(lampu8, HIGH); delay(200); digitalWrite(lampu8, LOW);
  digitalWrite(lampu9, HIGH); delay(200); digitalWrite(lampu9, LOW);
  digitalWrite(lampu10, HIGH); delay(200); digitalWrite(lampu10, LOW);

}