#pragma once
#include "Mouse.h"
#include "Keyboard.h"
#include "Processor.h"
#include "RAM.h"
#include "Webcam.h"

class PC
{
    Processor processor;
    RAM ram;
    Mouse* mouse;
    Keyboard* keyboard;
    Webcam* webcam;
public:
    PC(Processor processor, RAM ram, Mouse* mouse, Keyboard* keyboard, Webcam* webcam);
    void print() const;
};

