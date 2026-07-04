/*
==============================================================
 Project : ESP32 AI Home Automation
 Author  : Sunil Dharajiya
 Copyright (c) 2026 Sunil Dharajiya
 All Rights Reserved.
==============================================================
*/

#ifndef CONFIG_H
#define CONFIG_H

//==============================
// WiFi Configuration
//==============================
#define WIFI_SSID       "sunil"
#define WIFI_PASSWORD   "25082010"

//==============================
// Server Configuration
//==============================
#define SERVER_IP       "192.168.1.100"
#define SERVER_PORT     5000

//==============================
// GPIO Configuration
//==============================
#define L1_PIN          2       // Built-in LED
#define L2_PIN          5
#define L3_PIN          18      // Don't use GPIO6 on most ESP32 boards
#define M1_PIN          15

//==============================
// Audio Configuration
//==============================
#define AUDIO_PIN       25

#define AUDIO_CHANNEL   0
#define AUDIO_FREQ      62500
#define AUDIO_RES       8

// PCM Sample Rate
#define PCM_RATE        8000

// Delay between samples
#define SAMPLE_DELAY_US 125

//==============================
// Binary Protocol
//==============================
#define PACKET_COMMAND  0x01
#define PACKET_AUDIO    0x02

#define MAX_COMMAND_LEN 20
#define MAX_AUDIO_SIZE  1024

//==============================
// Debug
//==============================
#define SERIAL_BAUD     115200

#define DEBUG_ENABLED   true

#if DEBUG_ENABLED
#define DEBUG_PRINT(x)      Serial.print(x)
#define DEBUG_PRINTLN(x)    Serial.println(x)
#else
#define DEBUG_PRINT(x)
#define DEBUG_PRINTLN(x)
#endif

#endif
