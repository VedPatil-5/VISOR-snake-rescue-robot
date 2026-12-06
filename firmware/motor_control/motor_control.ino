#include <PS4Controller.h>

const int enA = 14;
const int in1 = 27;
const int in2 = 26;

const int enB = 32;
const int in3 = 25;
const int in4 = 33;

const int PWMFreq = 1000;
const int PWMResolution = 8;

const char* PS4_MAC = "XX:XX:XX:XX:XX:XX";

const int DEADZONE = 15;

void setup() {
  Serial.begin(115200);

  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

  bool pwmA = ledcAttach(enA, PWMFreq, PWMResolution);
  bool pwmB = ledcAttach(enB, PWMFreq, PWMResolution);

  if (!pwmA || !pwmB) {
    Serial.println("PWM initialization failed");
    while (true) {
      stopMotors();
      delay(100);
    }
  }

  stopMotors();

  PS4.begin(PS4_MAC);

  Serial.println("VISOR motor control ready");
  Serial.println("Waiting for PS4 controller");
}

void loop() {
  if (!PS4.isConnected()) {
    stopMotors();
    delay(10);
    return;
  }

  int joyX = PS4.data.analog.stick.lx;
  int joyY = PS4.data.analog.stick.ly;

  if (abs(joyX) < DEADZONE) joyX = 0;
  if (abs(joyY) < DEADZONE) joyY = 0;

  if (joyX != 0 && joyY != 0) {
    stopMotors();
    delay(10);
    return;
  }

  if (joyX != 0) {
    int speed = map(abs(joyX), DEADZONE, 128, 0, 255);
    speed = constrain(speed, 0, 255);

    if (joyX > 0) {
      motorA_CW(speed);
      motorB_CW(speed);
    } else {
      motorA_CCW(speed);
      motorB_CCW(speed);
    }
  } else if (joyY != 0) {
    int speed = map(abs(joyY), DEADZONE, 128, 0, 255);
    speed = constrain(speed, 0, 255);

    if (joyY < 0) {
      motorA_CW(speed);
      motorB_CCW(speed);
    } else {
      motorA_CCW(speed);
      motorB_CW(speed);
    }
  } else {
    stopMotors();
  }

  delay(10);
}

void motorA_CW(int speed) {
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  ledcWrite(enA, speed);
}

void motorA_CCW(int speed) {
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  ledcWrite(enA, speed);
}

void motorB_CW(int speed) {
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  ledcWrite(enB, speed);
}

void motorB_CCW(int speed) {
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  ledcWrite(enB, speed);
}

void stopMotors() {
  ledcWrite(enA, 0);
  ledcWrite(enB, 0);

  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
}
