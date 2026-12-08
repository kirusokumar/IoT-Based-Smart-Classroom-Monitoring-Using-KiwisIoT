#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <DHT.h>

// Wi-Fi Credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic
const char* topic = "YOUR_TOPIC_ID";

// DHT11 Configuration
#define DHTPIN D4
#define DHTTYPE DHT11

// LDR Configuration
#define LDR_PIN A0

DHT dht(DHTPIN, DHTTYPE);

KiwisIoT kiwisiot(ssid, pass, topic);

unsigned long previousMillis = 0;
const unsigned long interval = 5000;

void setup() {
  Serial.begin(115200);

  dht.begin();

  kiwisiot.begin();

  Serial.println("Smart Classroom Monitoring Started");
}

void loop() {
  kiwisiot.run();

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    // Read DHT11 Sensor
    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    // Read LDR Sensor
    int ldrValue = analogRead(LDR_PIN);

    // Check DHT11 Readings
    if (isnan(temperature) || isnan(humidity)) {
      Serial.println("DHT11 Sensor Reading Failed!");
      return;
    }

    // Convert LDR Reading to Estimated Percentage
    // This mapping assumes higher ADC values mean brighter light.
    // Reverse the mapping if your module behaves oppositely.
    int lightLevel = map(ldrValue, 0, 1023, 0, 100);
    lightLevel = constrain(lightLevel, 0, 100);

    // Send Data to KiwisIoT
    kiwisiot.send("0", temperature);
    kiwisiot.send("1", humidity);
    kiwisiot.send("2", lightLevel);

    // Serial Monitor Output
    Serial.println("-------------------------");
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" °C");

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");

    Serial.print("LDR Analog Value: ");
    Serial.println(ldrValue);

    Serial.print("Estimated Light Level: ");
    Serial.print(lightLevel);
    Serial.println(" %");

    Serial.println("Data Sent to KiwisIoT");
    Serial.println("-------------------------");
  }
}