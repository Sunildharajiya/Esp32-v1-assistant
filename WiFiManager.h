/*
 * ESP32 AI Home Automation
 * Copyright (c) 2026 Sunil Dharajiya
 */

#ifndef WIFI_MANAGER_H
#define WIFI_MANAGER_H

#include <WiFi.h>
#include "config.h"

class WiFiManagerClass {
public:
    void begin(const char* ssid, const char* password);
    void update();
    bool connected();
};

extern WiFiManagerClass WiFiManagerEx;

#endif
