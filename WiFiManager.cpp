/*
 * ESP32 AI Home Automation
 * Copyright (c) 2026 Sunil Dharajiya
 */

#include "WiFiManager.h"

WiFiManagerClass WiFiManagerEx;

const char* wifiSSID = nullptr;
const char* wifiPASS = nullptr;

void WiFiManagerClass::begin(const char* ssid, const char* password)
{
    wifiSSID = ssid;
    wifiPASS = password;

    WiFi.mode(WIFI_STA);
    WiFi.begin(wifiSSID, wifiPASS);

    Serial.print("Connecting");

    while (WiFi.status() != WL_CONNECTED)
    {
        delay(500);
        Serial.print(".");
    }

    Serial.println();
    Serial.println("WiFi Connected");
    Serial.print("IP: ");
    Serial.println(WiFi.localIP());
}

void WiFiManagerClass::update()
{
    if (WiFi.status() != WL_CONNECTED)
    {
        Serial.println("WiFi Lost... Reconnecting");

        WiFi.disconnect();
        WiFi.begin(wifiSSID, wifiPASS);

        while (WiFi.status() != WL_CONNECTED)
        {
            delay(500);
            Serial.print(".");
        }

        Serial.println("\nReconnected");
    }
}

bool WiFiManagerClass::connected()
{
    return WiFi.status() == WL_CONNECTED;
}
