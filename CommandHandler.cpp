/*
==============================================================
 Project : ESP32 AI Home Automation
 Copyright (c) 2026 Sunil Dharajiya
 All Rights Reserved.
==============================================================
*/

#include "CommandHandler.h"

CommandHandler CmdHandler;

void CommandHandler::begin()
{
    pinMode(L1_PIN, OUTPUT);
    pinMode(L2_PIN, OUTPUT);
    pinMode(L3_PIN, OUTPUT);
    pinMode(M1_PIN, OUTPUT);

    digitalWrite(L1_PIN, LOW);
    digitalWrite(L2_PIN, LOW);
    digitalWrite(L3_PIN, LOW);
    digitalWrite(M1_PIN, LOW);
}

void CommandHandler::execute(const String &cmd)
{
    if (cmd == "L1")
        digitalWrite(L1_PIN, HIGH);

    else if (cmd == "0L1")
        digitalWrite(L1_PIN, LOW);

    else if (cmd == "L2")
        digitalWrite(L2_PIN, HIGH);

    else if (cmd == "0L2")
        digitalWrite(L2_PIN, LOW);

    else if (cmd == "L3")
        digitalWrite(L3_PIN, HIGH);

    else if (cmd == "0L3")
        digitalWrite(L3_PIN, LOW);

    else if (cmd == "M1")
        digitalWrite(M1_PIN, HIGH);

    else if (cmd == "0M1")
        digitalWrite(M1_PIN, LOW);

    else
    {
        Serial.print("Unknown Command: ");
        Serial.println(cmd);
    }
}
