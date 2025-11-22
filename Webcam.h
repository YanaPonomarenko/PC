#pragma once
#include <iostream>
using namespace std;

class Webcam
{
private:
    string brand;
    int resolution;//якість

public:
    Webcam(string brand, int resolution);
    void print() const;
};

