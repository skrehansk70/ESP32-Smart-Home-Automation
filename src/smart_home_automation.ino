#define BLYNK_TEMPLATE_ID   "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "ESP32 Smart Home Automation"
#define BLYNK_AUTH_TOKEN    "YOUR_DEVICE_AUTH_TOKEN"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

// Replace these placeholders locally. Never publish real credentials.
char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";

const int OUTPUT_1 = 18;
const int OUTPUT_2 = 19;
const int OUTPUT_3 = 21;
const int OUTPUT_4 = 22;

void setup()
{
  Serial.begin(115200);

  pinMode(OUTPUT_1, OUTPUT);
  pinMode(OUTPUT_2, OUTPUT);
  pinMode(OUTPUT_3, OUTPUT);
  pinMode(OUTPUT_4, OUTPUT);

  // Start with all demonstration outputs OFF.
  digitalWrite(OUTPUT_1, LOW);
  digitalWrite(OUTPUT_2, LOW);
  digitalWrite(OUTPUT_3, LOW);
  digitalWrite(OUTPUT_4, LOW);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

// Blynk virtual pin V0 controls ESP32 GPIO 18.
BLYNK_WRITE(V0)
{
  digitalWrite(OUTPUT_1, param.asInt() ? HIGH : LOW);
}

// Blynk virtual pin V1 controls ESP32 GPIO 19.
BLYNK_WRITE(V1)
{
  digitalWrite(OUTPUT_2, param.asInt() ? HIGH : LOW);
}

// Blynk virtual pin V2 controls ESP32 GPIO 21.
BLYNK_WRITE(V2)
{
  digitalWrite(OUTPUT_3, param.asInt() ? HIGH : LOW);
}

// Blynk virtual pin V3 controls ESP32 GPIO 22.
BLYNK_WRITE(V3)
{
  digitalWrite(OUTPUT_4, param.asInt() ? HIGH : LOW);
}

void loop()
{
  Blynk.run();
}
