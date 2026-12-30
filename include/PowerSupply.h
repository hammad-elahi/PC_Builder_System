#pragma once
#include "Component.h"

// power supply. wattage is how much power it can give
class PowerSupply : public Component
{
private:
    int wattage;

public:
    PowerSupply(string name, double price, int wattage);
    int getWattage() const;
    void display() const override;
};