int BT = 17;
int BZ = 13;
void setup() {
    Serial.begin(115200);
    pinMode(BT, OUTPUT);
    pinMode(BZ, OUTPUT);
    int count = 1;
    while (count <= 5) {
       digitalWrite(BT, LOW);
       delay(1000);
       digitalWrite(BT, HIGH);
       delay(1000);
       digitalWrite(BZ, LOW);
       delay(1000);
        analogWrite(BZ ,HIGH);
       delay(1000);
      Serial.println(count);
        count++;
    }
}

void loop() {
}
