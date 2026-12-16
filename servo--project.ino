#include <ESP32Servo.h>
#include <DHT.h>

#define DHTPIN 4
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

Servo myservo;
int servoPin = 5;

void setup() {
  Serial.begin(115200);
  dht.begin();
  myservo.attach(servoPin);
  myservo.write(0);
  Serial.println("Система готова!");
}

void loop() {
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println("Ошибка датчика!");
    delay(2000);
    return;
  }

  Serial.print("Влажность: "); Serial.print(h); Serial.print("% | ");

  if (h < 40.0) {
    myservo.write(90);
    Serial.println("СУХО -> КРАН ОТКРЫТ");
  } else if (h > 50.0) {
    myservo.write(0);
    Serial.println("ВЛАЖНО -> КРАН ЗАКРЫТ");
  } else {
    Serial.println("НОРМА -> ЖДЕМ");
  }

  delay(2000);
}
