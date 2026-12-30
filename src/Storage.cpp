#include "../include/Storage.h"
#include <iostream>

// name and price go up to Component, the rest is set here
Storage::Storage(string name, double price, string type, int capacity)
    : Component(name, price), type(type), capacity(capacity)
{
}

string Storage::getType() const
{
    return type;
}

int Storage::getCapacity() const
{
    return capacity;
}

// prints this part on one line
void Storage::display() const
{
    cout << getName() << " | Type: " << type
         << " | Capacity: " << capacity << "GB"
         << " | Price: $" << getPrice() << endl;
}