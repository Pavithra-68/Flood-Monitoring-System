#include <SoftwareSerial.h>

// Ultrasonic sensor pins
#define trigPin 9
#define echoPin 10

// GSM module pins
SoftwareSerial gsm(7, 8); // RX, TX

long duration;
int distance;

// Threshold values (in cm)
int safeLevel = 50;
int warningLevel = 30;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  Serial.begin(9600);
  gsm.begin(9600);

  delay(2000);
  Serial.println("Flood Monitoring System Started");
}

void loop() {
  // Trigger ultrasonic pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read echo time
  duration = pulseIn(echoPin, HIGH);

  // Calculate distance
  distance = duration * 0.034 / 2;

  Serial.print("Water Level Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Check water level
  if (distance <= warningLevel) {
    sendSMS("DANGER ALERT: Water level is very high! Flood risk detected.");
    Serial.println("DANGER ALERT SENT");
    delay(15000);
  }
  else if (distance <= safeLevel) {
    sendSMS("WARNING: Water level rising. Stay alert.");
    Serial.println("WARNING ALERT SENT");
    delay(15000);
  }
  else {
    Serial.println("Water level is safe.");
  }

  delay(2000);
}

// Function to send SMS
void sendSMS(String message) {
  gsm.println("AT+CMGF=1"); 
  delay(1000);

  gsm.println("AT+CMGS=\"+91XXXXXXXXXX\""); // Replace with your phone number
  delay(1000);

  gsm.println(message);
  delay(100);

  gsm.write(26); // CTRL+Z
  delay(1000);
}
