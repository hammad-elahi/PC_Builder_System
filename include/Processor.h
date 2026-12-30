#pragma once
#include "Component.h"

// a cpu. its socket has to match the motherboard's socket
class Processor : public Component
{
private:
    string socket;
    int cores;

public:
    Processor(string name, double price, string socket, int cores);
    string getSocket() const;
    int getCores() const;
    void display() const override;
};