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

class PCBuild
{
private:
    string name;
    Processor *processor;
    Motherboard *motherboard;
    GraphicsCard *graphicsCard;
    RAM *ram;
    Storage *storage;
    PowerSupply *powerSupply;
    PCCase *pcCase;

public:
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

    bool isComplete() const;
    double calculateTotal() const;
    double calculateTotal(double taxRate) const;
    void display() const;
    bool operator>(const PCBuild &other) const;
    void displaySummary() const;
};