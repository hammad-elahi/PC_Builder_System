#pragma once
#include "Component.h"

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