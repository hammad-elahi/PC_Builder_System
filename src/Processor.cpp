#include "../include/Processor.h"
#include <iostream>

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

void Processor::display() const
{
    cout << getName() << " | Socket: " << socket
         << " | Cores: " << cores
         << " | Price: $" << getPrice() << endl;
}