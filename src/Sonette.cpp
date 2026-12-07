#include "Sonnette.h"

const int chanson[] = {
  G4,A4,B4,
  A4,0,B4,
  G4,0,D4,
  G4
};

const int  duree[] = {
  160,160,160,
  120,100,200,
  120,100,200,
  260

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
    while(detecterRobot() && i < 10){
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