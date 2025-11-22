#include "PC.h"
#include <iostream>
using namespace std;

PC::PC(Processor processor, RAM ram, Mouse* mouse, Keyboard* keyboard, Webcam* webcam)
    : processor(processor), ram(ram), mouse(mouse), keyboard(keyboard), webcam(webcam) {
}

void PC::print() const 
{
    cout << "PC" << endl;
    processor.print();
    ram.print();

    if (mouse) 
    {
        mouse->print();
    }
    else 
    {
        cout << "Mouse not connected" << endl;
    }

    if (keyboard) 
    {
        keyboard->print();
    }
    else 
    {
        cout << "Keyboard not connected" << endl;
    }

    if (webcam) 
    {
        webcam->print();
    }
    else 
    {
        cout << "Webcam not connected" << endl;
    }
}