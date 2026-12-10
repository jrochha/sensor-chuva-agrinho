// Sensor de chuva com servo motor
// Projeto Agrinho - Thiago Rocha (github.com/jrochha)
#include <Servo.h>

Servo tap_servo;

int sensor_pin = 4;     // saída digital (DO) do sensor de chuva
int tap_servo_pin = 5;  // sinal do servo
int val;

void setup() {
  pinMode(sensor_pin, INPUT);
  tap_servo.attach(tap_servo_pin);
}

void loop() {
  val = digitalRead(sensor_pin);

  if (val == 0) {          // 0 = sensor molhado (chuva)
    tap_servo.write(200);  // a biblioteca Servo limita a 180 graus
  }
  if (val == 1) {          // 1 = sensor seco
    tap_servo.write(0);
  }
}
