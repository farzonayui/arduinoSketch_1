int flagLight = 0;
int buzzer = 11;

int melody[] = {
  262, 262, 294, 262, 349, 330,
  262, 262, 294, 262, 392, 349,
  262, 262, 523, 440, 349, 330, 294,
  466, 466, 440, 349, 392, 349
};

int duration[] = {
  250, 250, 500, 500, 500, 1000,
  250, 250, 500, 500, 500, 1000,
  250, 250, 500, 500, 500, 500, 1000,
  250, 250, 500, 500, 500, 1000
};

void setup() {
  for (int i = 1; i <= 10; i++) {
    pinMode(i, OUTPUT);
  }
  
  pinMode(12, OUTPUT);
  pinMode(13, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {
  for (int i = 0; i < 25; i++) {

    // Включаем звук
    tone(buzzer, melody[i], duration[i]);

    // Переключаем свет
    if (flagLight == 0) {
      flagLight = 1;

      digitalWrite(1, HIGH);
      digitalWrite(3, HIGH);
      digitalWrite(5, HIGH);
      digitalWrite(7, HIGH);
      digitalWrite(9, HIGH);
      digitalWrite(13, HIGH);

      digitalWrite(2, LOW);
      digitalWrite(4, LOW);
      digitalWrite(6, LOW);
      digitalWrite(8, LOW);
      digitalWrite(10, LOW);
      digitalWrite(12, LOW);

    } else {
      flagLight = 0;

      digitalWrite(1, LOW);
      digitalWrite(3, LOW);
      digitalWrite(5, LOW);
      digitalWrite(7, LOW);
      digitalWrite(9, LOW);
      digitalWrite(13, LOW);

      digitalWrite(2, HIGH);
      digitalWrite(4, HIGH);
      digitalWrite(6, HIGH);
      digitalWrite(8, HIGH);
      digitalWrite(10, HIGH);
      digitalWrite(12, HIGH);
    }

    delay(duration[i] * 1.3);
    noTone(buzzer);
  }

  delay(2000); 
}