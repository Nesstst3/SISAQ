#define LED_RED 21
#define LED_YELLOW 22
#define LED_GREEN 23
#define BUZZER 19

void setup() {
  pinMode(LED_RED, OUTPUT);
  pinMode(LED_YELLOW, OUTPUT);
  pinMode(LED_GREEN, OUTPUT);
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  int ppm = 700;

  digitalWrite(LED_RED, LOW);
  digitalWrite(LED_YELLOW, LOW);
  digitalWrite(LED_GREEN, LOW);
  digitalWrite(BUZZER, LOW);

  if (ppm < 400) {
    digitalWrite(LED_GREEN, HIGH);
  } else if (ppm < 800) {
    digitalWrite(LED_YELLOW, HIGH);
  } else {
    digitalWrite(LED_RED, HIGH);
    digitalWrite(BUZZER, HIGH);
  }

  delay(2000);
}
