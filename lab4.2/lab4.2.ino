// แสงน้อย = LED ไม่ติด + ไม่มีเสียง
// แสงมาก  = LED ติดไล่ BT -> WiFi -> NTP -> IOT + เสียงดังขึ้น
#define bz  13
#define ldr 36
int led[4] = {17, 2, 15, 12};   // 0=BT, 1=WiFi, 2=NTP, 3=IOT

#define LED_ON  LOW             // LED ต่อแบบ active-low (LOW = ติด) ตามโค้ดตัวอย่าง
#define LED_OFF HIGH

#define LIGHT_MIN 130           // ค่าแสงมืดสุด (ปรับตามหน้างาน)
#define LIGHT_MAX 900           // ค่าแสงสว่างสุด

void setup() {
  Serial.begin(115200);

  // for: ตั้งค่าขา LED ทั้ง 4 ตัว และปิดไฟเริ่มต้น
  for (int i = 0; i < 4; i++) {
    pinMode(led[i], OUTPUT);
    digitalWrite(led[i], LED_OFF);
  }
  pinMode(bz, OUTPUT);
  delay(100);
}

void loop() {
  // 1) อ่านค่าแสง (เฉลี่ย 8 ครั้งด้วย do-while)
  int light = ldrRead();

  // จำกัดค่าให้อยู่ในช่วง (ใช้ if-else)
  if (light < LIGHT_MIN) {
    light = LIGHT_MIN;
  } else if (light > LIGHT_MAX) {
    light = LIGHT_MAX;
  }

  // 2) แปลงเป็นระดับ 0-4 ด้วย map
  int level = map(light, LIGHT_MIN, LIGHT_MAX, 0, 4);

  // 3) ความดัง buzzer 0-255 ตามระดับ (0, 63, 127, 191, 255)
  int volume = map(level, 0, 4, 0, 255);

  // 4) LED: ติดไล่ตามลำดับ BT -> WiFi -> NTP -> IOT
  for (int i = 0; i < 4; i++) {
    if (i < level) {
      digitalWrite(led[i], LED_ON);
    } else {
      digitalWrite(led[i], LED_OFF);
    }
  }

  // 5) Buzzer: ยิ่งสว่างยิ่งดัง
  if (level == 0) {
    analogWrite(bz, 0);          // มืดมาก = ไม่มีเสียง
  } else {
    analogWrite(bz, volume);
  }

  Serial.print("Light=");
  Serial.print(light);
  Serial.print("  Level=");
  Serial.print(level);
  Serial.print("  Volume=");
  Serial.println(volume);

  delay(100);
}

int ldrRead() {
  long sum = 0;
  int count = 0;
  do {
    sum += analogRead(ldr);
    count++;
    delay(2);
  } while (count < 8);
  return sum / 8;
}