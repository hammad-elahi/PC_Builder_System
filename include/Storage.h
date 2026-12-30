#pragma once
#include "Component.h"

// storage drive. type is SSD or HDD, capacity is in GB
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