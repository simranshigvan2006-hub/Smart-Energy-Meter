#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "Energy Monitor"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"


#define BLYNK_PRINT Serial
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "YOUR_WIFI_NAME";
char pass[] ="YOUR_WIFI_PASSWORD";


#define GREEN_LED 8
#define RED_LED 9
#define BUZZER 10

void setup()
{
  Serial.begin(9600);   // Blynk + Debug
  Serial2.begin(9600, SERIAL_8N1, 16, 17);  // Arduino communication

  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();

  if (Serial2.available())
  {
    String data = Serial2.readString();
    data.trim();

    float voltage, current, power;

    if (sscanf(data.c_str(), "%f,%f,%f", &voltage, &current, &power) == 3)
    {
      // Send to Blynk
      Blynk.virtualWrite(V2, voltage);
      Blynk.virtualWrite(V3, current);
      Blynk.virtualWrite(V4, power);

      // Debug
      Serial.println(data);

      // Logic
      if (voltage <= 500 && current <= 10)
      {
        digitalWrite(GREEN_LED, HIGH);
        digitalWrite(RED_LED, LOW);
        digitalWrite(BUZZER, LOW);
      }
      else
      {
        digitalWrite(GREEN_LED, LOW);
        digitalWrite(RED_LED, HIGH);
        digitalWrite(BUZZER, HIGH);
      }
    }
  }
  delay(100);
}
