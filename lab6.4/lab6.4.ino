int ldr = 36;

void setup() {
  Serial.begin(115200);
  pinMode(ldr , INPUT);

}

void loop() {
   int adc = map(readLDR(), 130, 900, 0, 200);
   Serial.println(adc);
   delay(500);
}

int readLDR(void){
  int adc = analogRead(ldr);
  return adc;
  //return analogread(ldr)
}