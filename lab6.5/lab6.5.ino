int ldr = 36;
int bt = 17;

void setup() {
  Serial.begin(115200);
  pinMode(ldr , INPUT);
  pinMode(bt , OUTPUT);

}

void loop() {
   int adc = map(readLDR(), 130, 900, 0, 200);
   Serial.println(adc);
   btBlink(adc);
   delay(500);
}

int readLDR(void){
  int adc = analogRead(ldr);
  return adc;
  //return analogread(ldr)
}
void btBlink(int dl) {
    digitalWrite(bt, LOW); // ติด
    delay(dl);
    digitalWrite(bt, HIGH); // ดับ
    delay(dl);
}