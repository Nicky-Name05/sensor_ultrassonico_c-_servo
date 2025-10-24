
#include <Arduino.h>
#include <Servo.h>

Servo s1;  // create Servo object to control a servo
// twelve Servo objects can be created on most boards

int val;

long readUltrasonicDistance(int triggerPin, int echoPin)
{
  pinMode(triggerPin, OUTPUT);  // Clear the trigger
  digitalWrite(triggerPin, LOW);
  delayMicroseconds(2);
  // Sets the trigger pin to HIGH state for 10 microseconds
  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(triggerPin, LOW);
  pinMode(echoPin, INPUT);
  // Reads the echo pin, and returns the sound wave travel time in microseconds
  return pulseIn(echoPin, HIGH);
}

void setup() {
  s1.attach(3);  // attaches the servo on pin 3 to the Servo object
  Serial.begin(9600);
  Serial.println("oi");
}

void loop() {
  for (int i = 0; i < 180; i++){
    Serial.println(0.01723 * readUltrasonicDistance(A4, A5));
    s1.write(i);
    delay(15);
  }
  
  for (int i = 180; i > 0; i--){
    Serial.println(0.01723 * readUltrasonicDistance(A4, A5));
    s1.write(i);
    delay(15);
  }
}
