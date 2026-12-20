#pragma once
#include "PCBuild.h"

const int MAX_BUILDS = 5;

class BuildManager
{
private:
    PCBuild builds[MAX_BUILDS];
    int buildCount;

public:
    BuildManager();

    PCBuild *createBuild(string name);
    PCBuild *getBuild(int index);
    int getBuildCount() const;
    bool deleteBuild(int index);
    void listBuilds() const;
    void compareBuilds(int first, int second) const;
};