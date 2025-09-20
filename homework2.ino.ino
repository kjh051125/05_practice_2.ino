#define PIN_LED 7

void setup() {
  pinMode(PIN_LED, OUTPUT);
  digitalWrite(PIN_LED, HIGH);  // 처음엔 꺼진 상태
}

void loop() {
  // 1) 처음 1초간 켜기
  digitalWrite(PIN_LED, LOW);
  delay(1000);

  // 2) 다음 1초 동안 5회 깜빡임 (200ms 주기)
  for (int i = 0; i < 5; i++) {
    digitalWrite(PIN_LED, HIGH);
    delay(100);   // 0.1초 켜기
    digitalWrite(PIN_LED, LOW);
    delay(100);   // 0.1초 끄기
  }

  // 3) LED 끄고 무한루프 종료
  digitalWrite(PIN_LED, HIGH);
  while (1) {
    // infinite loop
  }
}
