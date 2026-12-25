// MainCrafts Technology - Task 2: ESP32 DHT22 Temperature Monitor & Threshold Alert
#include <DHT.h>

#define DHTPIN 4          // Digital data pin connected to DHT22 output
#define DHTTYPE DHT22     // Matches Wokwi DHT22; change to DHT11 for physical DHT11 hardware
#define ALERT_LED_PIN 2   // Active-HIGH alert LED via 220 ohm resistor

constexpr float TEMP_THRESHOLD_C = 30.0f;
constexpr unsigned long READ_INTERVAL_MS = 2000UL;

DHT dht(DHTPIN, DHTTYPE);
unsigned long lastReadMs = 0;

void setup() {
  Serial.begin(115200);
  pinMode(ALERT_LED_PIN, OUTPUT);
  digitalWrite(ALERT_LED_PIN, LOW);
  dht.begin();
  Serial.println("Maincrafts Task 2 - ESP32 DHT22 Monitor Initialized");
}

void loop() {
  unsigned long now = millis();
  if (now - lastReadMs < READ_INTERVAL_MS) {
    return;
  }
  lastReadMs = now;

  float humidity = dht.readHumidity();
  float tempC = dht.readTemperature();

  if (isnan(tempC) || isnan(humidity)) {
    Serial.println("[WARN] Failed to read from DHT sensor; check wiring/pull-up.");
    digitalWrite(ALERT_LED_PIN, LOW);
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(tempC, 1);
  Serial.print(" C | Humidity: ");
  Serial.print(humidity, 1);
  Serial.println(" %");

  if (tempC > TEMP_THRESHOLD_C) {
    digitalWrite(ALERT_LED_PIN, HIGH);
    Serial.println("[ALERT] High Temperature Alert (> 30 C) - LED ON");
  } else {
    digitalWrite(ALERT_LED_PIN, LOW);
  }
}
