/*
==============================================================
 Project : ESP32 AI Home Automation
 Author  : Sunil Dharajiya
 Copyright (c) 2026 Sunil Dharajiya
 All Rights Reserved.

 Description:
 ESP32 WiFi Home Automation Client
 - Binary TCP Protocol
 - PWM Audio Streaming
 - Relay Control
 - Auto WiFi Reconnect
 - Auto Server Reconnect

==============================================================
*/
#include <Arduino.h>
#include <WiFi.h>

#include "config.h"
#include "WiFiManager.h"
#include "CommandHandler.h"
#include "AudioPWM.h"
#include "BinaryProtocol.h"

WiFiClient client;

void connectServer()
{
    while (!client.connected())
    {
        DEBUG_PRINT("Connecting to Server... ");

        if (client.connect(SERVER_IP, SERVER_PORT))
        {
            DEBUG_PRINTLN("Connected");
        }
        else
        {
            DEBUG_PRINTLN("Failed");
            delay(2000);
        }
    }
}

void setup()
{
    Serial.begin(SERIAL_BAUD);

    DEBUG_PRINTLN("");
    DEBUG_PRINTLN("==============================");
    DEBUG_PRINTLN("ESP32 AI Home Automation");
    DEBUG_PRINTLN("Copyright (c) 2026 Sunil Dharajiya");
    DEBUG_PRINTLN("==============================");

    // Initialize Outputs
    CmdHandler.begin();

    // Initialize Audio
    Speaker.begin();

    // Connect WiFi
    WiFiManagerEx.begin(WIFI_SSID, WIFI_PASSWORD);

    // Connect Server
    connectServer();

    // Start Binary Protocol
    Protocol.begin(&client);

    DEBUG_PRINTLN("System Ready");
}

void loop()
{
    // Maintain WiFi
    WiFiManagerEx.update();

    // Reconnect server if disconnected
    if (!client.connected())
    {
        DEBUG_PRINTLN("Server Disconnected");
        connectServer();
        Protocol.begin(&client);
    }

    // Receive packets
    Protocol.update();

    delay(1);
}
