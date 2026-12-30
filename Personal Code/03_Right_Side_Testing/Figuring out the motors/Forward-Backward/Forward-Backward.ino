#include <stdint.h>

const int ENA = 5;//Left Motors
const int ENB = 6;//Right Motors

const int IN1 = 7;
const int IN2 = 8;

const int IN3 = 9;
const int IN4 = 11;

void setup(void)
{
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
}

void loop(void)
{
  //This one spins them backwards
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  
  digitalWrite(ENB, HIGH); //Turn on the motors
  delay(1000); //Delay one second
  digitalWrite(ENB, LOW); //Turn off the motors

  //This one spins them forwards

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);

  digitalWrite(ENB, HIGH); //Turn on the motors
  delay(1000);
  digitalWrite(ENB, LOW); //Turn off the motors
}