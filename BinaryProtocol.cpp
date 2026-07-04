/*
==============================================================
 Project : ESP32 AI Home Automation
 Copyright (c) 2026 Sunil Dharajiya
==============================================================
*/

#include "BinaryProtocol.h"
#include "CommandHandler.h"
#include "AudioPWM.h"

BinaryProtocol Protocol;

void BinaryProtocol::begin(WiFiClient *client)
{
    socket = client;
}

void BinaryProtocol::update()
{
    if (!socket->connected())
        return;

    while (socket->available())
    {
        uint8_t packetType = socket->read();

        switch (packetType)
        {
            case 0x01:
                readCommand();
                break;

            case 0x02:
                readAudio();
                break;

            default:
                break;
        }
    }
}

void BinaryProtocol::readCommand()
{
    while(socket->available() < 1);

    uint8_t len = socket->read();

    char cmd[20];

    socket->readBytes(cmd, len);

    cmd[len] = '\0';

    CmdHandler.execute(String(cmd));
}

void BinaryProtocol::readAudio()
{
    while(socket->available() < 2);

    uint16_t len = socket->read() << 8;
    len |= socket->read();

    uint8_t sample;

    while(len--)
    {
        while(!socket->available());

        sample = socket->read();

        Speaker.playSample(sample);
    }
}

