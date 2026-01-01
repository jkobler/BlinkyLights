#include <Arduino.h>


void constantLights(uint8_t ledPin,uint8_t state, uint8_t brightness);
void blinkyLights(int8_t ledPin, uint8_t brightness,uint16_t delayTime);
void fadeInLights(int8_t ledPin, uint8_t brightness, uint16_t speed);
void fadeOutLights(int8_t ledPin, uint8_t brightness, uint16_t speed);



void constantLights(uint8_t ledPin,uint8_t state, uint8_t brightness) {
    if (state == 1)
        analogWrite(ledPin, brightness);
    else 
        analogWrite(ledPin, 0);
     
}

void blinkyLights(int8_t ledPin, uint8_t brightness,uint16_t delayTime) {
    analogWrite(ledPin, brightness);
    delay(delayTime);
    analogWrite(ledPin, 0);
}


void fadeInLights(int8_t ledPin, uint8_t brightness, uint16_t speed) {
    for (uint8_t i=0; i < brightness; i++ ) {
        analogWrite(ledPin, i);
        delay(speed/brightness);
    }

}

void fadeOutLights(int8_t ledPin, uint8_t brightness, uint16_t speed) {
    for (uint8_t i=brightness; i > 0; i-- ) {
        analogWrite(ledPin, i);
        delay(speed/brightness);
    }
    analogWrite(ledPin, 0);
}
