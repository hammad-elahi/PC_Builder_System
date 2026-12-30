#include "../include/Catalogue.h"
#include <iostream>

// all the parts are written here by hand, no file or database
Catalogue::Catalogue()
    : processors{Processor("Ryzen 5 7600", 229, "AM5", 6),
                 Processor("Ryzen 7 7700X", 299, "AM5", 8),
                 Processor("Core i5-13400F", 199, "LGA1700", 10)},
      motherboards{Motherboard("B650 Gaming", 179, "AM5", "DDR5", "ATX"),
                   Motherboard("B760M Pro", 129, "LGA1700", "DDR4", "Micro-ATX"),
                   Motherboard("Z790 Elite", 229, "LGA1700", "DDR5", "ATX")},
      graphicsCards{GraphicsCard("RTX 4060", 299, 8, 115),
                    GraphicsCard("RTX 4070", 549, 12, 200),
                    GraphicsCard("RX 7800 XT", 499, 16, 263)},
      rams{RAM("Corsair 16GB DDR4", 49, 16, "DDR4"),
           RAM("Corsair 16GB DDR5", 69, 16, "DDR5"),
           RAM("G.Skill 32GB DDR5", 119, 32, "DDR5")},
      storages{Storage("Kingston 500GB SSD", 39, "SSD", 500),
               Storage("Samsung 1TB SSD", 79, "SSD", 1000),
               Storage("Seagate 2TB HDD", 55, "HDD", 2000)},
      powerSupplies{PowerSupply("Corsair 550W", 69, 550),
                    PowerSupply("Corsair 750W", 99, 750),
                    PowerSupply("Corsair 1000W", 159, 1000)},
      pcCases{PCCase("NZXT H5", 89, "ATX"),
              PCCase("Cooler Master Q300", 59, "Micro-ATX"),
              PCCase("Corsair 4000D", 99, "ATX")}
{
}

// wrong index gives nullptr, so the caller can check before using it.
// the other getters work the same way
Processor *Catalogue::getProcessor(int index)
{
    if (index < 0 || index >= ITEM_COUNT)
        return nullptr;
    return &processors[index];
}

Motherboard *Catalogue::getMotherboard(int index)
{
    if (index < 0 || index >= ITEM_COUNT)
        return nullptr;
    return &motherboards[index];
}

GraphicsCard *Catalogue::getGraphicsCard(int index)
{
    if (index < 0 || index >= ITEM_COUNT)
        return nullptr;
    return &graphicsCards[index];
}

RAM *Catalogue::getRam(int index)
{
    if (index < 0 || index >= ITEM_COUNT)
        return nullptr;
    return &rams[index];
}

Storage *Catalogue::getStorage(int index)
{
    if (index < 0 || index >= ITEM_COUNT)
        return nullptr;
    return &storages[index];
}

PowerSupply *Catalogue::getPowerSupply(int index)
{
    if (index < 0 || index >= ITEM_COUNT)
        return nullptr;
    return &powerSupplies[index];
}

PCCase *Catalogue::getPCCase(int index)
{
    if (index < 0 || index >= ITEM_COUNT)
        return nullptr;
    return &pcCases[index];
}

// numbered from 1, the other display functions are the same
void Catalogue::displayProcessors() const
{
    cout << "--- Processors ---" << endl;
    for (int i = 0; i < ITEM_COUNT; i++)
    {
        cout << i + 1 << ". ";
        processors[i].display();
    }
}

void Catalogue::displayMotherboards() const
{
    cout << "--- Motherboards ---" << endl;
    for (int i = 0; i < ITEM_COUNT; i++)
    {
        cout << i + 1 << ". ";
        motherboards[i].display();
    }
}

void Catalogue::displayGraphicsCards() const
{
    cout << "--- Graphics Cards ---" << endl;
    for (int i = 0; i < ITEM_COUNT; i++)
    {
        cout << i + 1 << ". ";
        graphicsCards[i].display();
    }
}

void Catalogue::displayRams() const
{
    cout << "--- RAM ---" << endl;
    for (int i = 0; i < ITEM_COUNT; i++)
    {
        cout << i + 1 << ". ";
        rams[i].display();
    }
}

void Catalogue::displayStorages() const
{
    cout << "--- Storage ---" << endl;
    for (int i = 0; i < ITEM_COUNT; i++)
    {
        cout << i + 1 << ". ";
        storages[i].display();
    }
}

void Catalogue::displayPowerSupplies() const
{
    cout << "--- Power Supplies ---" << endl;
    for (int i = 0; i < ITEM_COUNT; i++)
    {
        cout << i + 1 << ". ";
        powerSupplies[i].display();
    }
}

void Catalogue::displayPCCases() const
{
    cout << "--- Cases ---" << endl;
    for (int i = 0; i < ITEM_COUNT; i++)
    {
        cout << i + 1 << ". ";
        pcCases[i].display();
    }
}