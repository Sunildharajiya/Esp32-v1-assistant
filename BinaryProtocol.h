/*
==============================================================
 Project : ESP32 AI Home Automation
 Copyright (c) 2026 Sunil Dharajiya
==============================================================
*/

#ifndef BINARY_PROTOCOL_H
#define BINARY_PROTOCOL_H

#include <Arduino.h>
#include <WiFi.h>
#include "config.h"

class BinaryProtocol
{
public:
    void begin(WiFiClient *client);
    void update();

private:
    WiFiClient *socket;

    void readCommand();
    void readAudio();
};

extern BinaryProtocol Protocol;

#endif
