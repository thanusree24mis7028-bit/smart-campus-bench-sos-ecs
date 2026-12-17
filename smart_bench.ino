#include <LiquidCrystal.h>
// LCD pins: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(8, 9, 10, 11, 12, 13);
// Sensor & Actuator pins
int ldrPin = A1;       // LDR analog pin
int pirPin = A0;       // PIR motion sensor digital pin
int buzzer = 7;        // Buzzer pin
int ledPin = 3;        // LED pin
int buttonPin = 5;     // SOS Push-button pin
int ldrThreshold = 500;  // LDR threshold for darkness
int cnt = 0;
void setup() {
Serial.begin(9600);
lcd.begin(16, 2);
lcd.setCursor(0, 0);
lcd.print("WELCOME");
delay(1500);
lcd.clear();
pinMode(ldrPin, INPUT);
pinMode(pirPin, INPUT);
pinMode(buzzer, OUTPUT);
pinMode(ledPin, OUTPUT);
pinMode(buttonPin, INPUT_PULLUP);   // Button with internal pull-up resistor
digitalWrite(ledPin, LOW);
}
void loop() {
// Read sensors
int ldrValue = analogRead(ldrPin);
int motion = digitalRead(pirPin);
int buttonState = digitalRead(buttonPin);
// Display LDR light intensity value
lcd.clear();
lcd.setCursor(0, 0);
lcd.print("Light: ");
lcd.print(ldrValue);
// Display PIR motion status
lcd.setCursor(0, 1);
if (motion == HIGH) {
lcd.print("Motion: YES");
digitalWrite(buzzer, HIGH);
}
else {
lcd.print("Motion: NO ");
digitalWrite(buzzer, LOW);
}
// Automated lighting & alert logic
if (ldrValue > ldrThreshold || motion == HIGH) {
digitalWrite(ledPin, HIGH);
digitalWrite(buzzer, HIGH);
}
else {
digitalWrite(ledPin, LOW);
digitalWrite(buzzer, LOW);
}
// SOS Button pressed -> Visual LED strobe & ThingSpeak IoT alert trigger
if (buttonState == 0) {
for (int i = 0; i < 3; i++) {
digitalWrite(ledPin, HIGH);
delay(250);
digitalWrite(ledPin, LOW);
delay(250);
cnt++;
if (cnt > 15) {
cnt = 0;
// Replace placeholders with your ThingSpeak Channel ID, API Key, and Wi-Fi credentials
Serial.print("CHANNEL_ID,YOUR_API_KEY,0,0,YOUR_WIFI_SSID,YOUR_WIFI_PASSWORD,");
Serial.print(String(buttonState));
Serial.println(",0");
}
}}
delay(500);
}
