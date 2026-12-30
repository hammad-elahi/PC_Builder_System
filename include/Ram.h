#pragma once
#include "Component.h"

// ram. type is DDR4 or DDR5 and has to match what the motherboard supports
class RAM : public Component
{
private:
    int capacity;
    string type;

public:
    RAM(string name, double price, int capacity, string type);
    int getCapacity() const;
    string getType() const;
    void display() const override;
};