/*
==============================================================
 Project : ESP32 AI Home Automation
 Copyright (c) 2026 Sunil Dharajiya
 All Rights Reserved.
==============================================================
*/

#include "AudioPWM.h"

AudioPWM Speaker;

void AudioPWM::begin()
{
    ledcAttach(AUDIO_PIN, AUDIO_FREQ, AUDIO_RES);

    // Silence
    ledcWrite(AUDIO_PIN, 128);
}

void AudioPWM::playSample(uint8_t sample)
{
    ledcWrite(AUDIO_PIN, sample);

    // 8 kHz PCM
    delayMicroseconds(125);
}

void AudioPWM::playBuffer(uint8_t *buffer, uint16_t length)
{
    for(uint16_t i=0;i<length;i++)
    {
        playSample(buffer[i]);
    }
}

