#pragma once
#include "Component.h"

class Storage : public Component
{
private:
    string type;
    int capacity;

public:
    Storage(string name, double price, string type, int capacity);
    string getType() const;
    int getCapacity() const;
    void display() const override;
};