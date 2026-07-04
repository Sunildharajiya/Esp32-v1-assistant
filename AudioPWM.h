/*
==============================================================
 Project : ESP32 AI Home Automation
 Copyright (c) 2026 Sunil Dharajiya
 All Rights Reserved.
==============================================================
*/

#ifndef AUDIO_PWM_H
#define AUDIO_PWM_H

#include <Arduino.h>
#include "config.h"

class AudioPWM
{
public:
    void begin();

    // Play one PCM sample (0-255)
    void playSample(uint8_t sample);

    // Play PCM buffer
    void playBuffer(uint8_t *buffer, uint16_t length);
};

extern AudioPWM Speaker;

#endif
