#pragma once
#include "Component.h"

// graphics card. powerRequired (in watts) is used for the power supply check
class GraphicsCard : public Component
{
private:
    int vram;
    int powerRequired;

public:
    GraphicsCard(string name, double price, int vram, int powerRequired);
    int getVram() const;
    int getPowerRequired() const;
    void display() const override;
};