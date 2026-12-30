#include "../include/RAM.h"
#include <iostream>

// name and price go up to Component, the rest is set here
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

// prints this part on one line
void RAM::display() const
{
    cout << getName() << " | Capacity: " << capacity << "GB"
         << " | Type: " << type
         << " | Price: $" << getPrice() << endl;
}