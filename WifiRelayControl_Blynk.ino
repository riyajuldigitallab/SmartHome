#define BLYNK_PRINT Serial

#define BLYNK_TEMPLATE_ID "TMPLxxxxxxx"
#define BLYNK_TEMPLATE_NAME "Relay Control"
#define BLYNK_AUTH_TOKEN "put_here_your_blynk_token"

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

char ssid[] = "Your_WIFI_SSID";
char pass[] = "ROUTER_PASSWORD";

#define RELAY1 4    // GPIO4  -> V0
#define RELAY2 12   // GPIO12 -> V1
#define RELAY3 13   // GPIO13 -> V2
#define RELAY4 14   // GPIO14 -> V3

BLYNK_WRITE(V0) {
  int value = param.asInt();
  digitalWrite(RELAY1, value ? LOW : HIGH);
}

BLYNK_WRITE(V1) {
  int value = param.asInt();
  digitalWrite(RELAY2, value ? LOW : HIGH);
}

BLYNK_WRITE(V2) {
  int value = param.asInt();
  digitalWrite(RELAY3, value ? LOW : HIGH);
}

BLYNK_WRITE(V3) {
  int value = param.asInt();
  digitalWrite(RELAY4, value ? LOW : HIGH);
}

void setup() {
  Serial.begin(9600);

  pinMode(RELAY1, OUTPUT);
  pinMode(RELAY2, OUTPUT);
  pinMode(RELAY3, OUTPUT);
  pinMode(RELAY4, OUTPUT);

  digitalWrite(RELAY1, HIGH);
  digitalWrite(RELAY2, HIGH);
  digitalWrite(RELAY3, HIGH);
  digitalWrite(RELAY4, HIGH);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop() {
  Blynk.run();
}
