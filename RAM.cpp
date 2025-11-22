#include "RAM.h"
#include <iostream>
using namespace std;

RAM::RAM(string type, int size, int frequency, string brand)
    : type(type), size(size), frequency(frequency), brand(brand) {
}

void RAM::print() const 
{
    cout << "RAM: " << brand << " " << size << "GB " << type << " " << frequency << "MHz" << endl;
}
