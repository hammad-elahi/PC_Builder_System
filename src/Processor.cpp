#include "../include/Processor.h"
#include <iostream>

// name and price go up to Component, the rest is set here
Processor::Processor(string name, double price, string socket, int cores)
    : Component(name, price), socket(socket), cores(cores)
{
}

string Processor::getSocket() const
{
    return socket;
}

int Processor::getCores() const
{
    return cores;
}

// prints this part on one line
void Processor::display() const
{
    cout << getName() << " | Socket: " << socket
         << " | Cores: " << cores
         << " | Price: $" << getPrice() << endl;
}