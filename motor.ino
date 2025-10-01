#include <Servo.h>

Servo myServo;

int ledPinRed = 12;    // LED vermelho
int ledPinGreen = 13;  // LED verde
int servoPin = 9;      // Servo
int sensorPin = 2;     // Sensor digital (exemplo)

void setup() {
  pinMode(ledPinRed, OUTPUT);
  pinMode(ledPinGreen, OUTPUT);
  pinMode(sensorPin, INPUT); // Sensor como entrada
  myServo.attach(servoPin);
}

void loop() {
  int sensorState = digitalRead(sensorPin);

  if (sensorState == HIGH) {
    
    digitalWrite(ledPinRed, LOW);
    digitalWrite(ledPinGreen, HIGH);
    myServo.write(180);
    


  } else {
    
    digitalWrite(ledPinRed, HIGH);
    digitalWrite(ledPinGreen, LOW);
    myServo.write(0);
  }
   delay(0.5); 
}
  

