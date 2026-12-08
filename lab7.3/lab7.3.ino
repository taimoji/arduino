int bz = 13;
int ldr = 36;
int led[4] = {17, 2, 15, 12};

void setup() {
  Serial.begin(115200);
  pinMode(led[0], OUTPUT);
  pinMode(led[1], OUTPUT);
  pinMode(led[2], OUTPUT);
  pinMode(led[3], OUTPUT);
  delay(100);
  digitalWrite(led[0], HIGH);
  digitalWrite(led[1], HIGH);
  digitalWrite(led[2], HIGH);
  digitalWrite(led[3], HIGH);
}

void loop() {

  int adc = map(ldrRead(), 130, 900, 1, 4);
  Serial.println(adc);
  delay(100);

  if (adc == 0){
  analogWrite(13, 0);
  digitalWrite(led[0], HIGH);
  digitalWrite(led[1], HIGH);
  digitalWrite(led[2], HIGH);
  digitalWrite(led[3], HIGH);
  }
else if (adc == 1){
  analogWrite(13, 64);
  delay(100);
  digitalWrite(led[0], LOW);
  digitalWrite(led[1], HIGH);
  digitalWrite(led[2], HIGH);
  digitalWrite(led[3], HIGH);
}
else if (adc == 2){
  analogWrite(13, 128);
  delay(100);
  digitalWrite(led[0], LOW);
  digitalWrite(led[1], LOW);
  digitalWrite(led[2], HIGH);
  digitalWrite(led[3], HIGH);
}
else if (adc == 3){
  analogWrite(13, 191);
  delay(100);
  digitalWrite(led[0], LOW);
  digitalWrite(led[1], LOW);
  digitalWrite(led[2], LOW);
  digitalWrite(led[3], HIGH);
}
else if (adc == 4){
  analogWrite(13, 255);
  delay(100);
  digitalWrite(led[0], LOW);
  digitalWrite(led[1], LOW);
  digitalWrite(led[2], LOW);
  digitalWrite(led[3], LOW);
}
}

int ldrRead(){
  int adc = analogRead(ldr);
  return adc;
}
