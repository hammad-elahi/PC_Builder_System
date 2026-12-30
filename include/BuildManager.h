#pragma once
#include "PCBuild.h"

// most builds that can exist at the same time
const int MAX_BUILDS = 5;

// keeps all the builds the user made. it owns them (composition)
class BuildManager
{
private:
    PCBuild builds[MAX_BUILDS];
    int buildCount;

public:
    BuildManager();

    // create/get return a pointer to the build, nullptr if it fails.
    // indexes are 0 based
    PCBuild *createBuild(string name);
    PCBuild *getBuild(int index);
    int getBuildCount() const;
    bool deleteBuild(int index);
    void listBuilds() const;
    void compareBuilds(int first, int second) const;
};