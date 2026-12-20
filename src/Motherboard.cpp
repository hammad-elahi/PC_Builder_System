#include "../include/Motherboard.h"
#include <iostream>

Motherboard::Motherboard(string name, double price, string socket, string ramType, string caseSize)
    : Component(name, price), socket(socket), ramType(ramType), caseSize(caseSize)
{
}

string Motherboard::getSocket() const
{
    return socket;
}

string Motherboard::getRamType() const
{
    return ramType;
}

string Motherboard::getCaseSize() const
{
    return caseSize;
}

void Motherboard::display() const
{
    cout << getName() << " | Socket: " << socket
         << " | RAM: " << ramType
         << " | Case size: " << caseSize
         << " | Price: $" << getPrice() << endl;
}