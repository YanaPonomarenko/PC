#pragma once
#include <iostream>
using namespace std;

class RAM // оперативна память
{
private:
    string type;// тип памяті
    int size;// розмір 
    int frequency;// частота 
    string brand; 

public:
    RAM(string type, int size, int frequency, string brand);
    void print() const;
};

