int bt = 17;
void setup() {
  pinMode(bt , OUTPUT);

}

void loop() {
  btBlink();

}


void btBlink(void) {
    digitalWrite(bt, LOW); // ติด
    delay(200);
    digitalWrite(bt, HIGH); // ดับ
    delay(200);
}