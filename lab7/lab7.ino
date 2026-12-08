const int ldr = 36;
const int BT   = 17; 
const int WiFi = 2;  
const int NTP  = 15;  
const int IOT  = 12; 

void setup() {
  Serial.begin(115200);
  pinMode(ldr, INPUT);

  pinMode(BT, OUTPUT);
  pinMode(WiFi, OUTPUT);
  pinMode(NTP, OUTPUT);
  pinMode(IOT, OUTPUT);
}

void loop() {
  int adc = map(analogRead(ldr), 150, 800, 0,4);
  if(adc == 0){
  digitalWrite(BT, HIGH);
  digitalWrite(WiFi, HIGH);
  digitalWrite(NTP, HIGH);
  digitalWrite(IOT, HIGH);
}else if(adc == 1){
  digitalWrite(BT, LOW);
  digitalWrite(WiFi, HIGH);
  digitalWrite(NTP, HIGH);
  digitalWrite(IOT, HIGH);
  }else if(adc == 2){
  digitalWrite(BT, LOW);
  digitalWrite(WiFi, LOW);
  digitalWrite(NTP, HIGH);
  digitalWrite(IOT, HIGH);
  }else if(adc == 3){
  digitalWrite(BT, LOW);;
  digitalWrite(WiFi, LOW);
  digitalWrite(NTP, LOW);
  digitalWrite(IOT, HIGH);
    }else if(adc == 4){
  digitalWrite(BT, LOW);;
  digitalWrite(WiFi, LOW);
  digitalWrite(NTP, LOW);
  digitalWrite(IOT, LOW);
    }
}






