#include "Keyboard.h"
#include <iostream>
using namespace std;

Keyboard::Keyboard(string brand, bool mechanical, int keys)
    : brand(brand), mechanical(mechanical), keys(keys) 
{
}

void Keyboard::print() const 
{
    cout << "Keyboard: " << brand << ", ";
    if (mechanical == true) 
    {
        cout << "Yes";
    }
    else 
    {
        cout << "No";
    }
    cout << " Keys: " << keys << endl;
}