#pragma once
#include "Processor.h"
#include "Motherboard.h"
#include "GraphicsCard.h"
#include "RAM.h"
#include "Storage.h"
#include "PowerSupply.h"
#include "PCCase.h"

const int ITEM_COUNT = 3;

class Catalogue
{
private:
    Processor processors[ITEM_COUNT];
    Motherboard motherboards[ITEM_COUNT];
    GraphicsCard graphicsCards[ITEM_COUNT];
    RAM rams[ITEM_COUNT];
    Storage storages[ITEM_COUNT];
    PowerSupply powerSupplies[ITEM_COUNT];
    PCCase pcCases[ITEM_COUNT];

public:
    Catalogue();

    Processor *getProcessor(int index);
    Motherboard *getMotherboard(int index);
    GraphicsCard *getGraphicsCard(int index);
    RAM *getRam(int index);
    Storage *getStorage(int index);
    PowerSupply *getPowerSupply(int index);
    PCCase *getPCCase(int index);

    void displayProcessors() const;
    void displayMotherboards() const;
    void displayGraphicsCards() const;
    void displayRams() const;
    void displayStorages() const;
    void displayPowerSupplies() const;
    void displayPCCases() const;
};