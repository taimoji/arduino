#define bt 17

void setup() {

  pinMode(bt, OUTPUT);

  Serial.begin(115200);

  Serial.println("ESP32 READY");
}

void loop() {

  if (Serial.available()) {

    String cmd = Serial.readStringUntil('\n');

    cmd.trim();

    if (cmd == "ON") {

      digitalWrite(bt, LOW);

      Serial.println("LED ON");
    }

    else if (cmd == "OFF") {

      digitalWrite(bt, HIGH);

      Serial.println("LED OFF");
    }

  }
}
