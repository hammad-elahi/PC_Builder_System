#pragma once
#include "Component.h"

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