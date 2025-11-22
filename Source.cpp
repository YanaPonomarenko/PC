#include <iostream>
#include "PC.h"
using namespace std;

int main() {
    Mouse mouse("Razer", 4000, false);
    Keyboard keyboard("SteelSeries", false, 105);
    Webcam webcam("Sony", 12);
    Processor processor("AMD", 4.0, 6, 12);
    RAM ram("DDR5", 32, 4800, "Corsair");

    PC pc(processor, ram, &mouse, &keyboard, &webcam);
    pc.print();

    return 0;
}