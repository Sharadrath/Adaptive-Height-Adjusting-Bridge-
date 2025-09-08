#include <Servo.h>

Servo myservo1;
Servo myservo2;

const int BUZZER = 3;
const int sensor = A1; 
const int LED = 10;
const int LED2 = 11;

float sm;  
float vout;

void setup() {
  pinMode(sensor, INPUT); 
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);
  pinMode(LED2, OUTPUT);
  Serial.begin(9600);

  myservo1.attach(6);
  myservo2.attach(7);
  myservo1.write(0);
  myservo2.write(0);
}

void loop() {
  int sensorValue = analogRead(sensor);
  Serial.println(sensorValue);
  vout = (sensorValue * 5.0) / 1023;
  sm = vout * 100; 

  if(sm <= 150) { 
    digitalWrite(LED, HIGH);
    digitalWrite(LED2, HIGH);
    delay(1000);
    digitalWrite(BUZZER, HIGH);
    delay(1000);
    myservo1.write(90);
    myservo2.write(90);
    delay(1000);
    digitalWrite(LED, LOW);
    digitalWrite(LED2, LOW);
    digitalWrite(BUZZER, LOW);
    
  } else if(sm <= 250){
     
     digitalWrite(LED, HIGH);
    digitalWrite(LED2, HIGH);
    delay(1000);
    digitalWrite(BUZZER, HIGH);
    delay(1000);
    myservo1.write(60);
    myservo2.write(60);
    delay(1000);
    digitalWrite(LED, LOW);
    digitalWrite(LED2, LOW);
    digitalWrite(BUZZER, LOW);
 } else if(sm <= 350) {
   digitalWrite(LED, HIGH);
    digitalWrite(LED2, HIGH);
    delay(1000);
    digitalWrite(BUZZER, HIGH);
    delay(1000);
    myservo1.write(30);
    myservo2.write(30);
    delay(1000);
    digitalWrite(LED, LOW);
    digitalWrite(LED2, LOW);
    digitalWrite(BUZZER, LOW);
  }
  else { 
    digitalWrite(LED, LOW);
    digitalWrite(LED2, LOW);
    digitalWrite(BUZZER, LOW);
    myservo1.write(0);
    myservo2.write(0);
  }

  delay(500); 
}
