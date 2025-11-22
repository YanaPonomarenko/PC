#include "Webcam.h"
#include <iostream>
using namespace std;

Webcam::Webcam(string brand, int resolution)
    : brand(brand), resolution(resolution) 
{
}

void Webcam::print() const 
{
    cout << "Webcam: " << brand << ", " << resolution << "MP" << endl;
}
