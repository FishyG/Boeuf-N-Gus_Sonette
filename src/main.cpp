// Librairies
#include <Arduino.h>
#include "Sonnette.h"

/*
  ID-12.ino
*/
int etat = ATTENTE;


void setup() {
  pinMode(PIN_LED_R, OUTPUT);
  pinMode(PIN_LED_V, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(PIN_LED_R, HIGH);
  digitalWrite(PIN_LED_V, LOW);
}

void loop() {
  gestionEtat(etat);
  }
