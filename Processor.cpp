#include "Processor.h"
#include <iostream>
using namespace std;

Processor::Processor(string brand, double frequency, int cores, int threads)
    : brand(brand), frequency(frequency), cores(cores), threads(threads) {
}

void Processor::print() const 
{
    cout << "Processor: " << brand << ", " << frequency << " GHz, "
        << cores << " cores, " << threads << " threads" << endl;
}
