#include "../include/CompatibilityChecker.h"

// watts we guess the rest of the pc needs (cpu, drives, fans...)
const int BASE_SYSTEM_POWER = 150;

// cpu and motherboard need the same socket
bool CompatibilityChecker::checkSocket(const PCBuild &build) const
{
    return build.getProcessor()->getSocket() == build.getMotherboard()->getSocket();
}

// ram type must be the one the motherboard supports
bool CompatibilityChecker::checkRam(const PCBuild &build) const
{
    return build.getRam()->getType() == build.getMotherboard()->getRamType();
}

// board fits if the sizes match, or if the case is ATX (biggest, fits all)
bool CompatibilityChecker::checkCase(const PCBuild &build) const
{
    string boardSize = build.getMotherboard()->getCaseSize();
    string caseSize = build.getPCCase()->getCaseSize();
    return boardSize == caseSize || caseSize == "ATX";
}

// psu must cover the gpu plus the base power
bool CompatibilityChecker::checkPower(const PCBuild &build) const
{
    int needed = build.getGraphicsCard()->getPowerRequired() + BASE_SYSTEM_POWER;
    return build.getPowerSupply()->getWattage() >= needed;
}

// runs every check and prints pass or fail for each.
// returns true only if all of them pass
bool CompatibilityChecker::checkAll(const PCBuild &build) const
{
    if (!build.isComplete())
    {
        // the checks use every part, so a missing one would crash
        cout << "Cannot check: the build is incomplete." << endl;
        return false;
    }

    bool allPassed = true;
    cout << "--- Compatibility check: " << build.getName() << " ---" << endl;

    if (checkSocket(build))
        cout << "[PASS] CPU and motherboard sockets match." << endl;
    else
    {
        cout << "[FAIL] CPU socket does not match the motherboard socket." << endl;
        allPassed = false;
    }

    if (checkRam(build))
        cout << "[PASS] RAM type is supported by the motherboard." << endl;
    else
    {
        cout << "[FAIL] RAM type is not supported by the motherboard." << endl;
        allPassed = false;
    }

    if (checkCase(build))
        cout << "[PASS] Motherboard fits in the case." << endl;
    else
    {
        cout << "[FAIL] Motherboard is too big for the case." << endl;
        allPassed = false;
    }

    if (checkPower(build))
        cout << "[PASS] Power supply is strong enough." << endl;
    else
    {
        cout << "[FAIL] Power supply is too weak." << endl;
        allPassed = false;
    }

    return allPassed;
}