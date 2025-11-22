#pragma once
#include <string>
using namespace std;
class Mouse
{
private:
    string brand;
    int dpi;//чутливість
    bool wireless;//безпроводна

public:
    Mouse(const string brand, int dpi, bool wireless);
    void print() const;
};

