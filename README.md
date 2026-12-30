# Elegoo-Robot-Car
A small personal project on recoding an Arduino-based car kit in C.

## Step 1: Build and test
- Built the car and uploaded the default files.
- The kit had been sitting and was missing some screws, so I found replacements.
- Tested the car: Bluetooth and auto-go work well. The remote is unresponsive for some reason.

## Step 2: Reprogramming in C

| Sketch | What I learned |
|---|---|
| `01_Left_Side_Spin` | ENA enables the left motors, while IN1 and IN2 set their direction. |
| `02_Left_Side_Forward_Back` | Swapping IN1 and IN2 reverses the motors. Without a delay after switching off, the pause isn't noticeable. |
| `03_Right_Side_Testing` | Both motors on a side act as a pair. IN3 and IN4 set direction together, not one motor each. |
| `04_Driving_Debugging` | The sides are mirrored. If only one side reverses, the car spins instead of backing up. |
| `05_Full_Driving` | Made functions for each movement, makes it cleaner and easier to use. |
| `06_Square_Driving` | `analogWrite` began to control speed using PWM. Timed the turn to make it drive roughly in a square. |
