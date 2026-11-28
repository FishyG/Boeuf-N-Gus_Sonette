#include "../lib/Sonnette.h"

const int chanson[] = {
  G4, C5, E5, G5,
  E5, C5, G4,
  C5, D5, E5,
  F5, E5, D5, C5,

  G4, C5, E5, G5,
  E5, C5, G4,
  C5, D5, E5,
  D5, C5
};

const int  duree[] = {
  250, 250, 250, 500,
  250, 250, 500,
  250, 250, 500,
  250, 250, 250, 500,

  250, 250, 250, 500,
  250, 250, 500,
  250, 250, 500,
  250, 1000
};

void allumerLed(int pin){
    digitalWrite(pin, LOW);
}

void eteindreLed(int pin){
    digitalWrite(pin, HIGH);
}

// Fonction permettant de détecter le robot
bool detecterRobot(){
    if (digitalRead(PIN_VERT) == LOW || digitalRead(PIN_ROUGE) == LOW )
    {
        return true;
    }
    return false;
}

// Fonction permettant de chanter une chanson
void chanter(){
    int i = 0;
    while(detecterRobot() && i < 26){
        tone(BUZZER_PIN, chanson[i], duree[i]);
        delay(duree[i] * 1.3);
        i++;
    }
  }


//Fonction permettant de gerer la sonnette
void gestionEtat(int &etat){
    switch (etat){
        case ATTENTE:
            if (detecterRobot() == false){
                etat = PARTI;
                eteindreLed(PIN_LED_V);
                allumerLed(PIN_LED_R);
            }
            break;
        case PARTI:
            if (detecterRobot()){
                etat = PRET;
                allumerLed(PIN_LED_V);
                eteindreLed(PIN_LED_R);
                Serial.println("pret");
            }
            break;
        case PRET:
            chanter();
            Serial.println("chanterrrr");
            etat = ATTENTE;
            break;
            
    }
}