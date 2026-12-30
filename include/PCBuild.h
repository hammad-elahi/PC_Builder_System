#pragma once
#include <iostream>
#include <string>
#include "Processor.h"
#include "Motherboard.h"
#include "GraphicsCard.h"
#include "RAM.h"
#include "Storage.h"
#include "PowerSupply.h"
#include "PCCase.h"

// one pc: a name and a pointer to each part picked.
// the parts live in the Catalogue, a build never deletes them
class PCBuild
{
private:
    // nullptr means that part isn't picked yet
    string name;
    Processor *processor;
    Motherboard *motherboard;
    GraphicsCard *graphicsCard;
    RAM *ram;
    Storage *storage;
    PowerSupply *powerSupply;
    PCCase *pcCase;

public:
    // default name is used if none is given
    PCBuild(string name = "Unnamed Build");

    string getName() const;
    void setName(string name);

    void setProcessor(Processor *processor);
    void setMotherboard(Motherboard *motherboard);
    void setGraphicsCard(GraphicsCard *graphicsCard);
    void setRam(RAM *ram);
    void setStorage(Storage *storage);
    void setPowerSupply(PowerSupply *powerSupply);
    void setPCCase(PCCase *pcCase);

    Processor *getProcessor() const;
    Motherboard *getMotherboard() const;
    GraphicsCard *getGraphicsCard() const;
    RAM *getRam() const;
    Storage *getStorage() const;
    PowerSupply *getPowerSupply() const;
    PCCase *getPCCase() const;

    // calculateTotal is overloaded: without tax, and with a tax rate in percent
    bool isComplete() const;
    double calculateTotal() const;
    double calculateTotal(double taxRate) const;
    void display() const;
    // compares two builds by total price
    bool operator>(const PCBuild &other) const;
    // short one line version, used when listing builds
    void displaySummary() const;
};