#include "Mouse.h"
#include <iostream>
using namespace std;

Mouse::Mouse(string brand, int dpi, bool wireless)
    : brand(brand), dpi(dpi), wireless(wireless) 
{
}

void Mouse::print() const 
{
    cout << "Mouse: " << brand << ", " << dpi << " DPI";
    if (wireless == true) 
    {
        cout << "Wireless";
    }
    else 
{
        cout << "Wired";
    }
    cout << endl;
}
