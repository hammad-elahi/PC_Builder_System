#include "../include/GraphicsCard.h"
#include <iostream>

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

void GraphicsCard::display() const
{
    cout << getName() << " | VRAM: " << vram << "GB"
         << " | Power: " << powerRequired << "W"
         << " | Price: $" << getPrice() << endl;
}