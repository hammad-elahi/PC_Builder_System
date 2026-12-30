#pragma once
#include "Component.h"

// pc case. caseSize is ATX or Micro-ATX
class PCCase : public Component
{
private:
    string caseSize;

public:
    PCCase(string name, double price, string caseSize);
    string getCaseSize() const;
    void display() const override;
};