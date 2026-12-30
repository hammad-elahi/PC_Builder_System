#pragma once
#include "Processor.h"
#include "Motherboard.h"
#include "GraphicsCard.h"
#include "RAM.h"
#include "Storage.h"
#include "PowerSupply.h"
#include "PCCase.h"

// how many parts of each type the catalogue has
const int ITEM_COUNT = 3;

// has all the parts the user can pick from. it owns them (composition),
// builds only point to them
class Catalogue
{
private:
    // fixed size arrays, one per part type
    Processor processors[ITEM_COUNT];
    Motherboard motherboards[ITEM_COUNT];
    GraphicsCard graphicsCards[ITEM_COUNT];
    RAM rams[ITEM_COUNT];
    Storage storages[ITEM_COUNT];
    PowerSupply powerSupplies[ITEM_COUNT];
    PCCase pcCases[ITEM_COUNT];

public:
    Catalogue();

    // get a part by index (0 based). returns nullptr if the index is wrong
    Processor *getProcessor(int index);
    Motherboard *getMotherboard(int index);
    GraphicsCard *getGraphicsCard(int index);
    RAM *getRam(int index);
    Storage *getStorage(int index);
    PowerSupply *getPowerSupply(int index);
    PCCase *getPCCase(int index);

    // print the numbered list of one part type
    void displayProcessors() const;
    void displayMotherboards() const;
    void displayGraphicsCards() const;
    void displayRams() const;
    void displayStorages() const;
    void displayPowerSupplies() const;
    void displayPCCases() const;
};