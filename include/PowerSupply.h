#pragma once
#include "Component.h"

class PowerSupply : public Component
{
private:
    int wattage;

public:
    PowerSupply(string name, double price, int wattage);
    int getWattage() const;
    void display() const override;
};