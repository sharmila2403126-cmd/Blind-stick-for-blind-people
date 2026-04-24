
int irSensor = 4;   // IR sensor output pin
int buzzer = 5;     // Buzzer pin

void setup() {
  pinMode(irSensor, INPUT);
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int value = digitalRead(irSensor);

  Serial.print("IR Value: ");
  Serial.println(value);

  // Most IR sensors give LOW when obstacle is detected
  if (value == LOW) {
    digitalWrite(buzzer, HIGH);  // Buzzer ON
  } else {
    digitalWrite(buzzer, LOW);   // Buzzer OFF
  }

  delay(100);
}
