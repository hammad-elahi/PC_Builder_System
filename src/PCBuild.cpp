#include "../include/PCBuild.h"

// every part starts as nullptr (nothing picked)
PCBuild::PCBuild(string name)
    : name(name), processor(nullptr), motherboard(nullptr), graphicsCard(nullptr),
      ram(nullptr), storage(nullptr), powerSupply(nullptr), pcCase(nullptr)
{
}

string PCBuild::getName() const
{
    return name;
}

void PCBuild::setName(string name)
{
    // empty name isn't allowed, keep the old one
    if (name.empty())
        return;
    this->name = name;
}

// setters just store the pointer. passing nullptr removes the part
void PCBuild::setProcessor(Processor *processor)
{
    this->processor = processor;
}

void PCBuild::setMotherboard(Motherboard *motherboard)
{
    this->motherboard = motherboard;
}

void PCBuild::setGraphicsCard(GraphicsCard *graphicsCard)
{
    this->graphicsCard = graphicsCard;
}

void PCBuild::setRam(RAM *ram)
{
    this->ram = ram;
}

void PCBuild::setStorage(Storage *storage)
{
    this->storage = storage;
}

void PCBuild::setPowerSupply(PowerSupply *powerSupply)
{
    this->powerSupply = powerSupply;
}

void PCBuild::setPCCase(PCCase *pcCase)
{
    this->pcCase = pcCase;
}

Processor *PCBuild::getProcessor() const
{
    return processor;
}

Motherboard *PCBuild::getMotherboard() const
{
    return motherboard;
}

GraphicsCard *PCBuild::getGraphicsCard() const
{
    return graphicsCard;
}

RAM *PCBuild::getRam() const
{
    return ram;
}

Storage *PCBuild::getStorage() const
{
    return storage;
}

PowerSupply *PCBuild::getPowerSupply() const
{
    return powerSupply;
}

PCCase *PCBuild::getPCCase() const
{
    return pcCase;
}

// true only when all 7 parts are picked
bool PCBuild::isComplete() const
{
    return processor != nullptr && motherboard != nullptr && graphicsCard != nullptr &&
           ram != nullptr && storage != nullptr && powerSupply != nullptr && pcCase != nullptr;
}

// adds up the price of every part that is picked
double PCBuild::calculateTotal() const
{
    double total = 0;
    if (processor != nullptr)
        total += processor->getPrice();
    if (motherboard != nullptr)
        total += motherboard->getPrice();
    if (graphicsCard != nullptr)
        total += graphicsCard->getPrice();
    if (ram != nullptr)
        total += ram->getPrice();
    if (storage != nullptr)
        total += storage->getPrice();
    if (powerSupply != nullptr)
        total += powerSupply->getPrice();
    if (pcCase != nullptr)
        total += pcCase->getPrice();
    return total;
}

// taxRate is in percent, 10 means 10%
double PCBuild::calculateTotal(double taxRate) const
{
    return calculateTotal() * (1 + taxRate / 100);
}

// full details, one line per part
void PCBuild::display() const
{
    cout << "Build: " << name << endl;

    cout << "CPU:         ";
    if (processor != nullptr)
        processor->display();
    else
        cout << "(none)" << endl;

    cout << "Motherboard: ";
    if (motherboard != nullptr)
        motherboard->display();
    else
        cout << "(none)" << endl;

    cout << "GPU:         ";
    if (graphicsCard != nullptr)
        graphicsCard->display();
    else
        cout << "(none)" << endl;

    cout << "RAM:         ";
    if (ram != nullptr)
        ram->display();
    else
        cout << "(none)" << endl;

    cout << "Storage:     ";
    if (storage != nullptr)
        storage->display();
    else
        cout << "(none)" << endl;

    cout << "PSU:         ";
    if (powerSupply != nullptr)
        powerSupply->display();
    else
        cout << "(none)" << endl;

    cout << "Case:        ";
    if (pcCase != nullptr)
        pcCase->display();
    else
        cout << "(none)" << endl;

    cout << "Total: $" << calculateTotal() << endl;
}

// the build with the bigger total is "greater"
bool PCBuild::operator>(const PCBuild &other) const
{
    return calculateTotal() > other.calculateTotal();
}

void PCBuild::displaySummary() const
{
    cout << "[" << name << "] Total: $" << calculateTotal();
    if (isComplete())
        cout << " (complete)" << endl;
    else
        cout << " (incomplete)" << endl;
}