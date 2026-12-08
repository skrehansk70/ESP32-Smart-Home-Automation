#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "Multiple LED Control"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

// Enter your Wi-Fi credentials locally. Do not publish real credentials.
char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";

const int led1 = 18;
const int led2 = 19;
const int led3 = 21;
const int led4 = 22;

BLYNK_WRITE(V0) {
  digitalWrite(led1, param.asInt());
}

BLYNK_WRITE(V1) {
  digitalWrite(led2, param.asInt());
}

BLYNK_WRITE(V2) {
  digitalWrite(led3, param.asInt());
}

BLYNK_WRITE(V3) {
  digitalWrite(led4, param.asInt());
}

void setup() {
  Serial.begin(115200);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);

  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  digitalWrite(led4, LOW);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop() {
  Blynk.run();
}
