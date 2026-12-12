
#include <LiquidCrystal.h>

LiquidCrystal lcd(13, 12, 6, 5, 3, 2);

int led = 7;
int PIR = 4;
int buzzer = 8;

void setup() {
  lcd.begin(16, 2);
  pinMode(led, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(PIR, INPUT);
  lcd.clear();
}

void loop() {
  if (digitalRead(PIR) == HIGH) {
    lcd.clear();
    lcd.print("ALERT");
    digitalWrite(led, HIGH);
    tone(buzzer, 500, 1000); // 500 Hz for 1 second
    delay(2000);
  } else {
    lcd.clear();
    lcd.print("SAFE");
    digitalWrite(led, LOW);
    noTone(buzzer);
    delay(1000);
  }
}
