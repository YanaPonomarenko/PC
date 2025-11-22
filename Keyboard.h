#pragma once
#include <string>
using namespace std;

class Keyboard
{
private:
    string brand;
    bool mechanical;
    int keys;

public:
    Keyboard(string brand, bool mechanical, int keys);
    void print() const;
};

