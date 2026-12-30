// main.cpp: the menu and a few helper functions.
// the real work is done by the classes (Catalogue, PCBuild, BuildManager, CompatibilityChecker)

#include <iostream>
#include <string>
#include <iomanip>
#include "include/Catalogue.h"
#include "include/BuildManager.h"
#include "include/CompatibilityChecker.h"

// asks for a number and keeps asking until the user types a real one.
// without this, typing a letter would break cin and the menu would loop forever
int readNumber(string prompt)
{
    int number;
    cout << prompt;
    while (!(cin >> number))
    {
        cin.clear();           // reset cin after the bad input
        cin.ignore(100, '\n'); // throw away what was typed
        cout << "Please enter a number: ";
    }
    cin.ignore(100, '\n'); // throw away the leftover enter key
    return number;
}

void showMenu()
{
    cout << endl;
    cout << "===== PC Builder System =====" << endl;
    cout << "1. Browse component catalogue" << endl;
    cout << "2. Create a new PC build" << endl;
    cout << "3. View saved builds" << endl;
    cout << "4. Edit an existing build" << endl;
    cout << "5. Delete a build" << endl;
    cout << "6. Check compatibility" << endl;
    cout << "7. Calculate build cost" << endl;
    cout << "8. Compare two builds" << endl;
    cout << "9. View build summary" << endl;
    cout << "0. Exit" << endl;
}

// prints every part type, used by menu option 1
void showCatalogue(Catalogue &catalogue)
{
    catalogue.displayProcessors();
    cout << endl;
    catalogue.displayMotherboards();
    cout << endl;
    catalogue.displayGraphicsCards();
    cout << endl;
    catalogue.displayRams();
    cout << endl;
    catalogue.displayStorages();
    cout << endl;
    catalogue.displayPowerSupplies();
    cout << endl;
    catalogue.displayPCCases();
}

// shows the list, asks for a number and gives the build a pointer to that part.
// the other select functions below do the same for their part
void selectProcessor(PCBuild *build, Catalogue &catalogue)
{
    catalogue.displayProcessors();
    int choice = readNumber("Pick a processor (1-3): ");
    Processor *chosen = catalogue.getProcessor(choice - 1);
    if (chosen == nullptr)
        cout << "Invalid choice, nothing changed." << endl;
    else
        build->setProcessor(chosen);
}

void selectMotherboard(PCBuild *build, Catalogue &catalogue)
{
    catalogue.displayMotherboards();
    int choice = readNumber("Pick a motherboard (1-3): ");
    Motherboard *chosen = catalogue.getMotherboard(choice - 1);
    if (chosen == nullptr)
        cout << "Invalid choice, nothing changed." << endl;
    else
        build->setMotherboard(chosen);
}

void selectGraphicsCard(PCBuild *build, Catalogue &catalogue)
{
    catalogue.displayGraphicsCards();
    int choice = readNumber("Pick a graphics card (1-3): ");
    GraphicsCard *chosen = catalogue.getGraphicsCard(choice - 1);
    if (chosen == nullptr)
        cout << "Invalid choice, nothing changed." << endl;
    else
        build->setGraphicsCard(chosen);
}

void selectRam(PCBuild *build, Catalogue &catalogue)
{
    catalogue.displayRams();
    int choice = readNumber("Pick RAM (1-3): ");
    RAM *chosen = catalogue.getRam(choice - 1);
    if (chosen == nullptr)
        cout << "Invalid choice, nothing changed." << endl;
    else
        build->setRam(chosen);
}

void selectStorage(PCBuild *build, Catalogue &catalogue)
{
    catalogue.displayStorages();
    int choice = readNumber("Pick storage (1-3): ");
    Storage *chosen = catalogue.getStorage(choice - 1);
    if (chosen == nullptr)
        cout << "Invalid choice, nothing changed." << endl;
    else
        build->setStorage(chosen);
}

void selectPowerSupply(PCBuild *build, Catalogue &catalogue)
{
    catalogue.displayPowerSupplies();
    int choice = readNumber("Pick a power supply (1-3): ");
    PowerSupply *chosen = catalogue.getPowerSupply(choice - 1);
    if (chosen == nullptr)
        cout << "Invalid choice, nothing changed." << endl;
    else
        build->setPowerSupply(chosen);
}

void selectPCCase(PCBuild *build, Catalogue &catalogue)
{
    catalogue.displayPCCases();
    int choice = readNumber("Pick a case (1-3): ");
    PCCase *chosen = catalogue.getPCCase(choice - 1);
    if (chosen == nullptr)
        cout << "Invalid choice, nothing changed." << endl;
    else
        build->setPCCase(chosen);
}

// goes through all 7 part types one by one when creating a build
void chooseAllParts(PCBuild *build, Catalogue &catalogue)
{
    selectProcessor(build, catalogue);
    selectMotherboard(build, catalogue);
    selectGraphicsCard(build, catalogue);
    selectRam(build, catalogue);
    selectStorage(build, catalogue);
    selectPowerSupply(build, catalogue);
    selectPCCase(build, catalogue);
}

// shows the builds and returns the index (0-based) of the chosen one, or -1
int pickBuild(BuildManager &manager)
{
    if (manager.getBuildCount() == 0)
    {
        cout << "No builds yet." << endl;
        return -1;
    }

    manager.listBuilds();
    int number = readNumber("Build number: ");
    if (manager.getBuild(number - 1) == nullptr)
    {
        cout << "That build doesn't exist." << endl;
        return -1;
    }
    return number - 1;
}

// replace or remove one part of a build
void editBuild(PCBuild *build, Catalogue &catalogue)
{
    cout << "1. Processor" << endl;
    cout << "2. Motherboard" << endl;
    cout << "3. Graphics card" << endl;
    cout << "4. RAM" << endl;
    cout << "5. Storage" << endl;
    cout << "6. Power supply" << endl;
    cout << "7. Case" << endl;
    int part = readNumber("Which part? ");
    if (part < 1 || part > 7)
    {
        cout << "Invalid part." << endl;
        return;
    }

    int action = readNumber("1 = Replace, 2 = Remove: ");
    if (action == 1)
    {
        switch (part)
        {
        case 1:
            selectProcessor(build, catalogue);
            break;
        case 2:
            selectMotherboard(build, catalogue);
            break;
        case 3:
            selectGraphicsCard(build, catalogue);
            break;
        case 4:
            selectRam(build, catalogue);
            break;
        case 5:
            selectStorage(build, catalogue);
            break;
        case 6:
            selectPowerSupply(build, catalogue);
            break;
        case 7:
            selectPCCase(build, catalogue);
            break;
        }
    }
    else if (action == 2)
    {
        switch (part)
        {
        case 1:
            build->setProcessor(nullptr);
            break;
        case 2:
            build->setMotherboard(nullptr);
            break;
        case 3:
            build->setGraphicsCard(nullptr);
            break;
        case 4:
            build->setRam(nullptr);
            break;
        case 5:
            build->setStorage(nullptr);
            break;
        case 6:
            build->setPowerSupply(nullptr);
            break;
        case 7:
            build->setPCCase(nullptr);
            break;
        }
        cout << "Part removed." << endl;
    }
    else
    {
        cout << "Invalid action." << endl;
    }
}

int main()
{
    // these three live for the whole program
    Catalogue catalogue;
    BuildManager manager;
    CompatibilityChecker checker;

    // show prices with 2 decimals, like $229.00
    cout << fixed << setprecision(2);

    int choice;
    do
    {
        showMenu();
        choice = readNumber("Choose an option: ");

        switch (choice)
        {
        case 1: // browse catalogue
        {
            showCatalogue(catalogue);
            break;
        }
        case 2: // create a build
        {
            string name;
            do
            {
                cout << "Build name: ";
                getline(cin, name);
                if (name.empty())
                    cout << "Name can't be empty." << endl;
            } while (name.empty());
            PCBuild *build = manager.createBuild(name);
            if (build == nullptr)
            {
                cout << "Build limit reached. Delete a build first." << endl;
            }
            else
            {
                chooseAllParts(build, catalogue);
                cout << "Build created:" << endl;
                build->displaySummary();
            }
            break;
        }
        case 3: // view builds
        {
            manager.listBuilds();
            break;
        }
        case 4: // edit a build
        {
            int index = pickBuild(manager);
            if (index != -1)
                editBuild(manager.getBuild(index), catalogue);
            break;
        }
        case 5: // delete a build
        {
            int index = pickBuild(manager);
            if (index != -1)
            {
                manager.deleteBuild(index);
                cout << "Build deleted." << endl;
            }
            break;
        }
        case 6: // check compatibility
        {
            int index = pickBuild(manager);
            if (index != -1)
                checker.checkAll(*manager.getBuild(index));
            break;
        }
        case 7: // cost, with and without tax
        {
            int index = pickBuild(manager);
            if (index != -1)
            {
                PCBuild *build = manager.getBuild(index);
                if (!build->isComplete())
                    cout << "Note: this build is incomplete." << endl;
                int tax = readNumber("Tax rate in % (0 for none): ");
                if (tax < 0)
                {
                    cout << "Tax can't be negative." << endl;
                }
                else
                {
                    cout << "Subtotal: $" << build->calculateTotal() << endl;
                    cout << "With " << tax << "% tax: $" << build->calculateTotal(tax) << endl;
                }
            }
            break;
        }
        case 8: // compare two builds
        {
            if (manager.getBuildCount() < 2)
            {
                cout << "You need at least 2 builds to compare." << endl;
            }
            else
            {
                manager.listBuilds();
                int first = readNumber("First build number: ");
                int second = readNumber("Second build number: ");
                manager.compareBuilds(first - 1, second - 1);
            }
            break;
        }
        case 9: // full summary of a build
        {
            int index = pickBuild(manager);
            if (index != -1)
                manager.getBuild(index)->display();
            break;
        }
        case 0: // exit
        {
            cout << "Goodbye!" << endl;
            break;
        }
        default:
        {
            cout << "Invalid option, try again." << endl;
        }
        }
    } while (choice != 0);

    return 0;
}