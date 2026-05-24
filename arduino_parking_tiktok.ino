#include <Servo.h>

const int pirPin = 7;
const int buzzerPin = 8;

Servo gateServo;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(buzzerPin, OUTPUT);

  gateServo.attach(6);
  gateServo.write(0); // palang tertutup

  Serial.begin(9600);
}

void loop() {
  int motion = digitalRead(pirPin);

  if (motion == HIGH) {
    Serial.println("Gerakan terdeteksi!");

    tone(buzzerPin, 1000); // bunyi
    gateServo.write(90);   // buka palang

    delay(3000); // tunggu mobil lewat

    noTone(buzzerPin);
    gateServo.write(0); // tutup lagi

    delay(2000); // delay biar ga ke-trigger terus
  }
}