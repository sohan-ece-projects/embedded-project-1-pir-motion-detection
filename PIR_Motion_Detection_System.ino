const int PIR_PIN = 2;
const int LED_PIN = 9;
const int BUZZER_PIN = 8;

void setup() {
  Serial.begin(9600);

  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  
  digitalWrite(LED_PIN, LOW);
  noTone(BUZZER_PIN);

  Serial.println("PIR Motion Detection System Started");
}

void loop() {

  int motion = digitalRead(PIR_PIN);

  if (motion == HIGH) {

    digitalWrite(LED_PIN, HIGH);
    tone(BUZZER_PIN, 2000);

    Serial.println("MOTION DETECTED!");
    Serial.println("LED ON - BUZZER ON");

  }
  else {

    digitalWrite(LED_PIN, LOW);
    noTone(BUZZER_PIN);

    Serial.println("NO MOTION");
    Serial.println("LED OFF - BUZZER OFF");

  }

  delay(500);
}