#include <stdint.h>

const int ENA = 5;
const int IN1 = 7;
const int IN2 = 8;

void setup(void)
{
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
}

void loop(void)
{
  //Setting both motors to go forward
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  //Toggling the motor on, then off
  digitalWrite(ENA, HIGH);
  delay(1000);
  digitalWrite(ENA, LOW);

  //Wait a second
  delay(1000);

  //Setting the motors in reverse.
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  //Toggling the motors?
  digitalWrite(ENA, HIGH);
  delay(1000);
  digitalWrite(ENA, LOW);
}