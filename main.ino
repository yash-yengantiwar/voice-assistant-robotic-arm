# voice-assistant-robotic-arm
This project is a voice-controlled robotic arm built using Arduino Uno.
It performs pick and place operations based on voice commands.

Technologies Used:
- Arduino Uno
- C++
- Voice Module
- Sensors

Features:
- Voice-based control
- Automated object handling
- Real-time response
#include <Servo.h>

Servo base;
Servo arm;

char command;

void setup() {
  Serial.begin(9600);
  base.attach(9);
  arm.attach(10);
}

void loop() {
  if (Serial.available()) {
    command = Serial.read();

    if (command == 'F') {   // Forward
      base.write(90);
    }
    else if (command == 'L') {  // Left
      base.write(0);
    }
    else if (command == 'R') {  // Right
      base.write(180);
    }
    else if (command == 'P') {  // Pick
      arm.write(45);
    }
    else if (command == 'D') {  // Drop
      arm.write(0);
    }
  }
}
