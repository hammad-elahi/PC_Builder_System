#include "../include/PowerSupply.h"
#include <iostream>

PowerSupply::PowerSupply(string name, double price, int wattage)
    : Component(name, price), wattage(wattage)
{
}

int PowerSupply::getWattage() const
{
    return wattage;
}

void PowerSupply::display() const
{
    cout << getName() << " | Wattage: " << wattage << "W"
         << " | Price: $" << getPrice() << endl;
}