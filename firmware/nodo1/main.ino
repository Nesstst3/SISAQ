#include <WiFi.h>
#include <DHT.h>

#define DHTPIN 26
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
}

void loop() {
  float t = dht.readTemperature();
  float h = dht.readHumidity();

  Serial.printf("Temp: %.2f\n", t);
  Serial.printf("Hum: %.2f\n", h);

  delay(2000);
}
