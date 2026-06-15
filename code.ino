#include <Servo.h>

#define SERVO_PIN 5

// Ultrasonik depan (deteksi tangan)
#define TRIG_FRONT 2
#define ECHO_FRONT 3

// Ultrasonik dalam (ketinggian sampah)
#define TRIG_BIN 9
#define ECHO_BIN 10

// Traffic Light
#define RED_LED    6
#define YELLOW_LED 7
#define GREEN_LED  8

// Buzzer
#define BUZZER_PIN 4

Servo servo;

const int SERVO_CLOSE = 0;
const int SERVO_OPEN  = 115;

// Batas Jarak
const float HAND_DISTANCE = 7.0;
const float BIN_FULL = 6.0;

bool sedangMembuka = false;

// Timer buzzer penuh
unsigned long lastBuzzerWarning = 0;

// ======================================
// Fungsi membaca jarak ultrasonik
// ======================================
float readDistance(int trigPin, int echoPin) {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    return -1;
  }

  return duration * 0.0343 / 2;
}

void setup() {

  Serial.begin(9600);

  pinMode(TRIG_FRONT, OUTPUT);
  pinMode(ECHO_FRONT, INPUT);

  pinMode(TRIG_BIN, OUTPUT);
  pinMode(ECHO_BIN, INPUT);

  pinMode(RED_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);

  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(RED_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(GREEN_LED, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  servo.attach(SERVO_PIN);
  servo.write(SERVO_CLOSE);

  Serial.println("Smart Trash Bin Ready");
}

void loop() {

  float handDistance = readDistance(TRIG_FRONT, ECHO_FRONT);
  float binDistance  = readDistance(TRIG_BIN, ECHO_BIN);

  Serial.print("Jarak Tangan : ");
  Serial.print(handDistance);
  Serial.print(" cm | Jarak Sampah : ");
  Serial.print(binDistance);
  Serial.println(" cm");

  // ======================================
  // CEK TEMPAT SAMPAH PENUH
  // ======================================
  bool penuh = (binDistance > 0 && binDistance <= BIN_FULL);

  if (penuh) {

    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, LOW);
    digitalWrite(YELLOW_LED, HIGH);

    servo.write(SERVO_CLOSE);

    // Buzzer 2 kali setiap 5 detik
    if (millis() - lastBuzzerWarning >= 5000) {

      digitalWrite(BUZZER_PIN, HIGH);
      delay(200);
      digitalWrite(BUZZER_PIN, LOW);
      delay(200);

      digitalWrite(BUZZER_PIN, HIGH);
      delay(200);
      digitalWrite(BUZZER_PIN, LOW);

      lastBuzzerWarning = millis();
    }

    delay(100);
    return;
  }

  // ======================================
  // MODE STANDBY
  // ======================================
  digitalWrite(RED_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(GREEN_LED, HIGH);

  // ======================================
  // DETEKSI TANGAN
  // ======================================
  if (handDistance > 0 &&
      handDistance <= HAND_DISTANCE &&
      !sedangMembuka) {

    sedangMembuka = true;

    digitalWrite(GREEN_LED, LOW);
    digitalWrite(RED_LED, HIGH);

    digitalWrite(BUZZER_PIN, HIGH);
    servo.write(SERVO_OPEN);

    delay(3250);

    digitalWrite(BUZZER_PIN, LOW);
    servo.write(SERVO_CLOSE);

    delay(250);

    // Kembali standby
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);

    sedangMembuka = false;
  }

  delay(100);
}