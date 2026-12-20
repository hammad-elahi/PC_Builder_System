#pragma once
#include "PCBuild.h"

class CompatibilityChecker
{
private:
    bool checkSocket(const PCBuild &build) const;
    bool checkRam(const PCBuild &build) const;
    bool checkCase(const PCBuild &build) const;
    bool checkPower(const PCBuild &build) const;

public:
    bool checkAll(const PCBuild &build) const;
};