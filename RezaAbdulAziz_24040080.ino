// Pin LED
const int led1 = 4;
const int led2 = 5;
const int led3 = 6;
const int led4 = 7;

// Pin Button
const int button1 = 11;
const int button2 = 12;

// Pin Potensiometer
const int potPin = A2;

void setup() {
  // Set LED sebagai output
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);

  // Set button sebagai input
  pinMode(button1, INPUT_PULLUP);
  pinMode(button2, INPUT_PULLUP);
}

void loop() {
  // Baca status tombol
  bool btn1 = !digitalRead(button1); // aktif saat LOW
  bool btn2 = !digitalRead(button2);

  // Baca nilai potensiometer dan konversi ke delay
  int potValue = analogRead(potPin);
  int delayTime = map(potValue, 0, 1023, 100, 1000);

  if (btn1 && !btn2) {
    // LED 1 dan 3 bergantian
    digitalWrite(led1, HIGH);
    digitalWrite(led3, LOW);
    delay(delayTime);
    digitalWrite(led1, LOW);
    digitalWrite(led3, HIGH);
    delay(delayTime);
  } else if (!btn1 && btn2) {
    // LED 2 dan 4 bergantian
    digitalWrite(led2, HIGH);
    digitalWrite(led4, LOW);
    delay(delayTime);
    digitalWrite(led2, LOW);
    digitalWrite(led4, HIGH);
    delay(delayTime);
  } else if (btn1 && btn2) {
    // LED 1 & 2 bergantian dengan LED 3 & 4
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
    digitalWrite(led4, LOW);
    delay(delayTime);
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
    digitalWrite(led4, HIGH);
    delay(delayTime);
  } else {
    // Semua LED mati
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    digitalWrite(led4, LOW);
  }
}