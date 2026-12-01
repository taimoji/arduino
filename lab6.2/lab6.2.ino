int bt = 17;
int wifi = 2;
void setup() {
  pinMode(bt , OUTPUT);
  pinMode(wifi , OUTPUT);
}

void loop() {
  btBlink();
  wifiBlink();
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


