#include <Arduino.h>

// put function declarations here:
int myFunction(int, int);

// Broches de commande du module 1508A
const int IN1 = 25; // Moteur A - direction 1
const int IN2 = 26; // Moteur A - direction 2
const int IN3 = 27; // Moteur B - direction 1
const int IN4 = 14; // Moteur B - direction 2

const int VITESSE_TEST = 100; // PWM de 0 à 255 (180 ≈ 70 %)

void stopMotor(int pinA, int pinB) {
  analogWrite(pinA, 0);
  analogWrite(pinB, 0);
  digitalWrite(pinA, LOW);
  digitalWrite(pinB, LOW);
}

void runMotor(int pinA, int pinB, int speedVal, bool forward) {
  speedVal = constrain(speedVal, 0, 255);
  if (forward) {
    digitalWrite(pinB, LOW);
    analogWrite(pinA, speedVal);
  } else {
    digitalWrite(pinA, LOW);
    analogWrite(pinB, speedVal);
  }
}

int avancer (int distance, int speed){
    analogWrite(IN1, 100);
    digitalWrite(IN2, 0);
    analogWrite(IN3, 100);
    digitalWrite(IN4, 0);
}

void setup() {
  Serial.begin(115200);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  stopMotor(IN1, IN2);
  stopMotor(IN3, IN4);
  Serial.println("Pret pour le test des moteurs TT...");
  
}

void loop() {
  avancer(1000, 100);
  // Test Moteur A
  /*
  Serial.println("Moteur A -> Avant");
  runMotor(IN1, IN2, VITESSE_TEST, true);
  delay(1200);
  stopMotor(IN1, IN2);
  delay(500);

  Serial.println("Moteur A -> Arriere");
  runMotor(IN1, IN2, VITESSE_TEST, false);
  delay(1200);
  stopMotor(IN1, IN2);
  delay(800);

  // Test Moteur B
  Serial.println("Moteur B -> Avant");
  runMotor(IN3, IN4, VITESSE_TEST, true);
  delay(1200);
  stopMotor(IN3, IN4);
  delay(500);

  Serial.println("Moteur B -> Arriere");
  runMotor(IN3, IN4, VITESSE_TEST, false);
  delay(1200);
  stopMotor(IN3, IN4);

  Serial.println("Pause 3 secondes...");
  delay(3000);*/
  runMotor(IN1, IN2, VITESSE_TEST, true);
  runMotor(IN3, IN4, VITESSE_TEST, true);
  delay(1200);
  stopMotor(IN1, IN2);
  stopMotor(IN3, IN4);
}

