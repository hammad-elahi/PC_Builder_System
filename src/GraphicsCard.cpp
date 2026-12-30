#include "../include/GraphicsCard.h"
#include <iostream>

// name and price go up to Component, the rest is set here
GraphicsCard::GraphicsCard(string name, double price, int vram, int powerRequired)
    : Component(name, price), vram(vram), powerRequired(powerRequired)
{
}

int GraphicsCard::getVram() const
{
    return vram;
}

int GraphicsCard::getPowerRequired() const
{
    return powerRequired;
}

// prints this part on one line
void GraphicsCard::display() const
{
    cout << getName() << " | VRAM: " << vram << "GB"
         << " | Power: " << powerRequired << "W"
         << " | Price: $" << getPrice() << endl;
}