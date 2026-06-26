// Pines
const int potPin = A0; // Potenciómetro
const int enA = 10; // PWM para el motor
const int in1 = 8;
const int in2 = 9;
// Variables
int potValue = 0;
int motorSpeed = 0;
void setup() {
Serial.begin(9600);
pinMode(enA, OUTPUT);
pinMode(in1, OUTPUT);
pinMode(in2, OUTPUT);
// Sentido del motor
digitalWrite(in1, HIGH);
digitalWrite(in2, LOW);
}
void loop() {
// Leer potenciómetro (0-1023)
potValue = analogRead(potPin);
// Convertir a velocidad PWM (0-255)
motorSpeed = map(potValue, 0, 1023, 0, 255);
// Ajustar velocidad del motor
analogWrite(enA, motorSpeed);
// Enviar datos por Serial
Serial.print(potValue);
Serial.print(",");
Serial.println(motorSpeed);
delay(100);
}