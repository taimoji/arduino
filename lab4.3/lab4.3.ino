void setup() {
    Serial.begin(115200);
    for (int count = 1; count <= 10; count++) {
        Serial.println(count);
    }
  Serial.println("------------");
for (int countd = 10; countd >= 0; countd--) {
       Serial.println(countd);
   }
}

void loop() {
}