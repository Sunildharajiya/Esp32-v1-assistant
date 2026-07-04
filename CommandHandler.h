/*
==============================================================
 Project : ESP32 AI Home Automation
 Copyright (c) 2026 Sunil Dharajiya
 All Rights Reserved.
==============================================================
*/

#ifndef COMMAND_HANDLER_H
#define COMMAND_HANDLER_H

#include <Arduino.h>
#include "config.h"

class CommandHandler
{
public:
    void begin();
    void execute(const String &cmd);
};

extern CommandHandler CmdHandler;

#endif
