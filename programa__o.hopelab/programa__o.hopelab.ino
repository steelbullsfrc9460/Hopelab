#include <Servo.h>

Servo servo1;
Servo servo2;
Servo servo3;

int botao1 = 7;
int botao2 = 8;
int botao3 = 9;
int botao4 = 10; // NOVO BOTÃO

int buzzer = 13;

bool estado1 = false;
bool estado2 = false;
bool estado3 = false;

// ----------- MARIO -----------
void mario() {

  tone(buzzer, 660, 150); delay(200);
  tone(buzzer, 660, 150); delay(300);
  tone(buzzer, 660, 150); delay(300);
  tone(buzzer, 510, 150); delay(100);
  tone(buzzer, 660, 150); delay(300);
  tone(buzzer, 770, 150); delay(550);
  tone(buzzer, 380, 150); delay(575);

  tone(buzzer, 510, 150); delay(450);
  tone(buzzer, 380, 150); delay(400);
  tone(buzzer, 320, 150); delay(500);
  tone(buzzer, 440, 150); delay(300);
  tone(buzzer, 480, 150); delay(330);
  tone(buzzer, 450, 150); delay(150);
  tone(buzzer, 430, 150); delay(300);
  tone(buzzer, 380, 150); delay(200);
  tone(buzzer, 660, 150); delay(200);
  tone(buzzer, 760, 150); delay(150);
  tone(buzzer, 860, 150); delay(300);

  // FINALZINHO DO MARIO
  tone(buzzer, 700, 150); delay(200);
  tone(buzzer, 760, 150); delay(200);
  


  noTone(buzzer);
}

// ----------- BRILHA BRILHA -----------
void estrelinha() {

  tone(buzzer, 262, 400); delay(450);
  tone(buzzer, 262, 400); delay(450);
  tone(buzzer, 392, 400); delay(450);
  tone(buzzer, 392, 400); delay(450);
  tone(buzzer, 440, 400); delay(450);
  tone(buzzer, 440, 400); delay(450);
  tone(buzzer, 392, 700); delay(750);

  tone(buzzer, 349, 400); delay(450);
  tone(buzzer, 349, 400); delay(450);
  tone(buzzer, 330, 400); delay(450);
  tone(buzzer, 330, 400); delay(450);
  tone(buzzer, 294, 400); delay(450);
  tone(buzzer, 294, 400); delay(450);
  tone(buzzer, 262, 700); delay(750);

  noTone(buzzer);
}

void setup() {

  servo1.attach(2);
  servo2.attach(3);
  servo3.attach(4);

  pinMode(botao1, INPUT_PULLUP);
  pinMode(botao2, INPUT_PULLUP);
  pinMode(botao3, INPUT_PULLUP);
  pinMode(botao4, INPUT_PULLUP);

  pinMode(buzzer, OUTPUT);

  servo1.write(0);
  servo2.write(0);
  servo3.write(0);
}

void loop() {

  // BOTÃO 1
  if (digitalRead(botao1) == LOW) {

    estado1 = !estado1;

    if (estado1) servo1.write(180);
    else servo1.write(0);

    delay(300);
    while (digitalRead(botao1) == LOW) {}
  }

  // BOTÃO 2
  if (digitalRead(botao2) == LOW) {

    estado2 = !estado2;

    if (estado2) servo2.write(180);
    else servo2.write(0);

    delay(300);
    while (digitalRead(botao2) == LOW) {}
  }

  // BOTÃO 3
  if (digitalRead(botao3) == LOW) {

    estado3 = !estado3;

    if (estado3) servo3.write(180);
    else servo3.write(0);

    delay(300);
    while (digitalRead(botao3) == LOW) {}
  }

  // BOTÃO 4 
  if (digitalRead(botao4) == LOW) {

    mario();
    delay(300);

    estrelinha();
    delay(300);

    delay(300);
    while (digitalRead(botao4) == LOW) {}
  }
}
