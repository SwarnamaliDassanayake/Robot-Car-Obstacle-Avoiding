#include <Servo.h>

Servo base;
Servo right;
Servo left;
Servo hand;

#include <IRremote.h>
IRrecv receiver(7);
decode_results decoding;

//set servo begining corners
int basecorner = 90;
int rightcorner = 90;
int leftcorner = 100;
int handcorner = 70;

void setup() {
  // set remote control
  receiver.enableIRIn();
  Serial.begin(9600);

  // set servos
  base.attach(6);
  right.attach(9);
  left.attach(10);
  hand.attach(11);

}

void loop() {
  if (receiver.decode(&decoding)) {
    int button = decoding.value;
    Serial.println(button);

    /*tern right*/
    // button 'prev' to turn left base motor
    if (button == 765) {
      for (int i = 0; i < 10; i++) {
        basecorner = basecorner - 1;
        base.write(basecorner);
        delay(100);
      }
      if (basecorner < 50) {
        basecorner == 50;
      }
    }
    /*-tern right-*/

    /*tern left*/
    // button 'next' to turn right base motor
    if (button == 8925) {
      for (int i = 0; i < 10; i++) {
        basecorner = basecorner + 1;
        base.write(basecorner);
        delay(100);
      }
      if (basecorner > 180) {
        basecorner == 180;
      }
    }
    /*-tern left-*/

    /*up*/
    // button '+' to turn left right motor
    if (button == -22441) {
      for (int i = 0; i < 10; i++) {
        rightcorner = rightcorner + 1;
        right.write(rightcorner);
        delay(100);
      }
      if (rightcorner > 100) {
        rightcorner = 100;
      }
    }
    /*-up-*/

    /*down*/
    // button '-' to turn right right motor
    if (button == -8161) {
      for (int i = 0; i < 10; i++) {
        rightcorner = rightcorner - 1;
        right.write(rightcorner);
        delay(100);
      }
      if (rightcorner < 0) {
        rightcorner == 0;
      }
    }
    /*-down-*/

    /*forward*/
    // button 'CH' to turn left left motor
    if (button == 25245) {
      for (int i = 0; i < 10; i++) {
        leftcorner = leftcorner + 1;
        left.write(leftcorner);
        delay(100);
      }
      if (leftcorner > 100) {
        leftcorner = 100;
      }
    }
    /*-forward-*/

    /*backward*/
    // button 'CH-' to turn right right motor
    if (button == -23971) {
      for (int i = 0; i < 10; i++) {
        leftcorner = leftcorner - 1;
        left.write(leftcorner);
        delay(100);
      }
      if (leftcorner < 0) {
        leftcorner == 0;
      }
    }
    /*-backward-*/

    /*catch*/
    // button '100+' to turn right right motor
    if (button == -26521) {
      for (int i = 0; i < 10; i++) {
        handcorner = handcorner - 1;
        hand.write(handcorner);
        delay(100);
      }
      if (handcorner > 70) {
        handcorner == 70;
      }
    }
    /*-catch-*/

    /*release*/
    // button '200+' to turn left hand motor
    if (button == -20401) {
      for (int i = 0; i < 20; i++) {
        handcorner = handcorner + 1;
        hand.write(handcorner);
        delay(100);
      }
      if (handcorner < 0) {
        handcorner == 0;
      }
    }
    /*-release-*/

    receiver.resume();
  }
}
