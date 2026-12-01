int bt = 17;
int wifi = 2;
int ntp = 15;
void setup() {
  pinMode(bt , OUTPUT);
  pinMode(wifi , OUTPUT);
  pinMode(ntp , OUTPUT);
}

void loop() {
  btBlink();
  ntpBlink(1000);
  wifiBlink();
}

void ntpBlink(int dl) {
    digitalWrite(ntp, LOW); // ติด
    delay(dl);
    digitalWrite(ntp, HIGH); // ดับ
    delay(dl);
}

void btBlink(void) {
    digitalWrite(bt, LOW); // ติด
    delay(200);
    digitalWrite(bt, HIGH); // ดับ
    delay(200);
}

void wifiBlink(void) {
    digitalWrite(wifi, LOW); // ติด
    delay(500);
    digitalWrite(wifi, HIGH); // ดับ
    delay(500);
}



