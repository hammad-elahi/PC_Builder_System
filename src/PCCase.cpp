#include "../include/PCCase.h"
#include <iostream>

// name and price go up to Component, the rest is set here
PCCase::PCCase(string name, double price, string caseSize)
    : Component(name, price), caseSize(caseSize)
{
}

string PCCase::getCaseSize() const
{
    return caseSize;
}

// prints this part on one line
void PCCase::display() const
{
    cout << getName() << " | Size: " << caseSize
         << " | Price: $" << getPrice() << endl;
}