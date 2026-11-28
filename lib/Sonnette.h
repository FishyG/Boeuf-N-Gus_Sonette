#include <Arduino.h>


// Notes de la chanson 
// Notes-----------------------------------------
#define C4 262
#define D4 294
#define E4 330
#define F4 349
#define G4 392
#define A4 440
#define B4 494
#define C5 523
#define D5 587
#define E5 659
#define F5 698
#define G5 784


// Pin ------------------------------------
#define BUZZER_PIN 23
#define PIN_VERT 48
#define PIN_ROUGE 49
#define PIN_LED_V 30
#define PIN_LED_R 31

// Etat -----------------------------------
#define ATTENTE 1
#define PARTI 2
#define PRET 3

bool detecterRobot();

void allumerLed(int pin);

void eteindreLed(int pin);

void chanter();

void gestionEtat(int &etat);