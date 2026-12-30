const int ENA = 5;//Left Motor Toggle
const int ENB = 6;//Right Motor Toggle

//Left Side Motors
const int IN1 = 7;
const int IN2 = 8;

//Right Side Motors
const int IN3 = 9;
const int IN4 = 11;

void forward(){//Code to just run the card forward full tilt
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);

  digitalWrite(ENA, HIGH);
  digitalWrite(ENB, HIGH);
}

void backward(){//Put it in reverse
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  digitalWrite(ENA, HIGH);
  digitalWrite(ENB, HIGH);
}

void stopCar(){//Stop the car by just removing the power from the motors.
  digitalWrite(ENA, LOW);
  digitalWrite(ENB, LOW);
}

void turnLeft(){
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);

  digitalWrite(ENA, HIGH);
  digitalWrite(ENB, HIGH);
}

void turnRight(){
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  digitalWrite(ENA, HIGH);
  digitalWrite(ENB, HIGH);
}
void setup() {
  //Setup Left Side
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  //Setup Right Side
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

}


void loop(void)
{
  forward();   delay(1000);
  stopCar();   delay(1000);
  backward();  delay(1000);
  stopCar();   delay(1000);
  turnLeft();  delay(500);
  stopCar();   delay(2000);
}
