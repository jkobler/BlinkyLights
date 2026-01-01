#include <Arduino.h>
#include <blinkyLights.h>


const uint8_t ledPin1 = A5;
const uint8_t ledPin2 = A4;
const uint8_t ledPin3 = A3;
const uint8_t maxBright = 255;
const uint16_t fadeDelay = 500;

void setup() {
    Serial.begin(9600);
    // put your setup code here, to run once:
    // pinMode(ledPin1, OUTPUT);
    // pinMode(ledPin2, OUTPUT);
    // pinMode(ledPin3, OUTPUT);

    Serial.println("Blinky Lights Test Starting...");
    

}

void loop() {
    Serial.println("fade in and out...");

    fadeInLights(ledPin1, maxBright, fadeDelay/maxBright);
    fadeOutLights(ledPin1, maxBright, fadeDelay/maxBright);
    fadeInLights(ledPin2, maxBright, fadeDelay/maxBright);
    fadeOutLights(ledPin2, maxBright, fadeDelay/maxBright);
    fadeInLights(ledPin3, maxBright, fadeDelay/maxBright);
    fadeOutLights(ledPin3, maxBright, fadeDelay/maxBright);

    Serial.println("blinky lights...");
    blinkyLights(ledPin1, maxBright, fadeDelay);
    blinkyLights(ledPin2, maxBright, fadeDelay);    
    blinkyLights(ledPin3, maxBright, fadeDelay);

    Serial.println("constant lights on...");
    constantLights(ledPin1, 1, maxBright);
    constantLights(ledPin2, 1, maxBright);  
    constantLights(ledPin3, 1, maxBright);
    delay(1000);
    Serial.println("constant lights off...");
    constantLights(ledPin1, 0, maxBright);
    constantLights(ledPin2, 0, maxBright);  
    constantLights(ledPin3, 0, maxBright);
    delay(500);




}
