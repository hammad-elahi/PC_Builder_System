#pragma once
#include "Component.h"

class Motherboard : public Component
{
private:
    string socket;
    string ramType;
    string caseSize;

public:
    Motherboard(string name, double price, string socket, string ramType, string caseSize);
    string getSocket() const;
    string getRamType() const;
    string getCaseSize() const;
    void display() const override;
};