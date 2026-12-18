#include <Ultrasonic.h>
Ultrasonic u = Ultrasonic(4, 3);  //trig,echo

#include <Servo.h>
Servo s = Servo();

int ENA = 11;
int IN1 = 10;
int IN2 = 9;

int ENB = 5;
int IN3 = 7;
int IN4 = 6;

void setup() {
  // put your setup code here, to run once:

  //LED
  pinMode(8, OUTPUT);

  //servo mortor
  s.attach(2);

  //Motor A (LEFT)
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  analogWrite(ENA, 250);

  //Motor B (RIGHT)
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  analogWrite(ENB, 250);

  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:

  //bluetooth module
  int x = Serial.read();

  //forward
  if (x == '1') {
    s.write(90);
    delay(500);
    int d = u.read();
    if (d > 30) {

      digitalWrite(IN1, HIGH);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);

      delay(500);

      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);

      digitalWrite(8, HIGH);
      delay(500);
      digitalWrite(8, LOW);
    }
  }

  //reverse
  if (x == '2') {

    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);
    delay(500);
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);

    digitalWrite(8, HIGH);
    delay(500);
    digitalWrite(8, LOW);
  }

  //stop
  if (x == '3') {

    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
  }

  //tern right
  if (x == '4') {
    s.write(45);
    delay(500);

    int d = u.read();
    if (d > 30) {

      digitalWrite(IN1, LOW);
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);

      delay(300);

      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);

      digitalWrite(8, HIGH);
      delay(500);
      digitalWrite(8, LOW);
    }

    s.write(90);
  }

  //tern left
  if (x == '5') {
    s.write(135);
    delay(500);
    int d = u.read();
    if (d > 60) {

      digitalWrite(IN1, HIGH);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);

      delay(300);

      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);

      digitalWrite(8, HIGH);
      delay(500);
      digitalWrite(8, LOW);
    }

    s.write(90);
  }

  //super style
  if (x == '6') {

    digitalWrite(8, HIGH);
    delay(300);
    digitalWrite(8, LOW);
    delay(300);

    s.write(90);
    delay(500);

    int d = u.read();
    if (d > 30) {

      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, HIGH);  //forward
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, LOW);  //reverse
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(200);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, HIGH);  //forward
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(300);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);


      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, LOW);  //tern right
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(600);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);


      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, LOW);  //reverse
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(300);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(500);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, HIGH);  //forward
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(500);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(200);

      digitalWrite(8, HIGH);  //led
      delay(200);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, LOW);  //reverse
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(500);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);
      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);
      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(300);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(200);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, LOW);  //tern right
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(300);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(200);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, HIGH);  //forward
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(300);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(200);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(800);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);


      digitalWrite(8, HIGH);  //led
      delay(200);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(8, HIGH);  //led
      delay(200);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(8, HIGH);  //led
      delay(200);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, LOW);  //reverse
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(300);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(200);
      digitalWrite(8, LOW);
      delay(100);
      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);
      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, LOW);  //tern right
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(800);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);
      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);
      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);


      digitalWrite(IN1, LOW);  //stop
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(600);
      digitalWrite(8, LOW);
      delay(600);

      digitalWrite(IN1, HIGH);  //reverse
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //reverse
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //reverse
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //reverse
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //reverse
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //reverse
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //reverse
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //reverse
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //reverse
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //reverse
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);

      digitalWrite(IN1, HIGH);  //tern left
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(100);

      digitalWrite(8, HIGH);  //led
      delay(100);
      digitalWrite(8, LOW);
      delay(100);

      digitalWrite(IN1, HIGH);  //reverse
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(200);

      digitalWrite(8, HIGH);  //led
      delay(200);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(IN1, LOW);  //tern right
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(IN1, LOW);  //forward
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      delay(700);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(IN1, LOW);  //tern right
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      delay(100);

      digitalWrite(IN1, LOW);  //stop
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);

      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);

      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);
      digitalWrite(8, HIGH);  //led
      delay(300);
      digitalWrite(8, LOW);
      delay(300);
    }

    s.write(90);
  }
}
