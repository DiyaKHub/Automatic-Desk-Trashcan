
#include <Servo.h>
Servo MyServo;

const int threshold = 15; 
const int Trig_PIN = 6;
const int Echo_PIN = 7;

void setup()
{

Serial.begin(9600);

MyServo.attach(3);
pinMode(Trig_PIN, OUTPUT);
pinMode(Echo_PIN, INPUT);
  
}

void loop()
{
  digitalWrite (Trig_PIN, LOW); 
  delayMicroseconds(2); 
  digitalWrite (Trig_PIN, HIGH); 
  delayMicroseconds (10); 
  digitalWrite (Trig_PIN, LOW);

  long duration = pulseIn (Echo_PIN, HIGH); 
  float distance = (duration * 0.0343 ) / 2; 
  
 if (distance > 0 && distance <= threshold) {
    
    Serial.println(distance);
    MyServo.write (0);
    delay (3000);
    MyServo.write (180);
    delay (1000);
  }

  else {
    MyServo.write (18
    +0);
  }
  
  

}
