#pragma once
#include <iostream>
using namespace std;

class Processor
{
private:
    string brand;
    double frequency; // швидкість
    int cores; //ядра
    int threads;// потоки

public:
    Processor(string brand, double frequency, int cores, int threads);
    void print() const;
};

