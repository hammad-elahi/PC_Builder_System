#include "../include/PCCase.h"
#include <iostream>

PCCase::PCCase(string name, double price, string caseSize)
    : Component(name, price), caseSize(caseSize)
{
}

string PCCase::getCaseSize() const
{
    return caseSize;
}

void PCCase::display() const
{
    cout << getName() << " | Size: " << caseSize
         << " | Price: $" << getPrice() << endl;
}