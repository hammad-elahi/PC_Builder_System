#include "../include/RAM.h"
#include <iostream>

RAM::RAM(string name, double price, int capacity, string type)
    : Component(name, price), capacity(capacity), type(type)
{
}

int RAM::getCapacity() const
{
    return capacity;
}

string RAM::getType() const
{
    return type;
}

void RAM::display() const
{
    cout << getName() << " | Capacity: " << capacity << "GB"
         << " | Type: " << type
         << " | Price: $" << getPrice() << endl;
}