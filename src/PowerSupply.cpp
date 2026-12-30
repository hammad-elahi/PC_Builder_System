#include "../include/PowerSupply.h"
#include <iostream>

// name and price go up to Component, the rest is set here
PowerSupply::PowerSupply(string name, double price, int wattage)
    : Component(name, price), wattage(wattage)
{
}

int PowerSupply::getWattage() const
{
    return wattage;
}

// prints this part on one line
void PowerSupply::display() const
{
    cout << getName() << " | Wattage: " << wattage << "W"
         << " | Price: $" << getPrice() << endl;
}