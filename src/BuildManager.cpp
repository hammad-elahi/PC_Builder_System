#include "../include/BuildManager.h"

BuildManager::BuildManager() : buildCount(0)
{
}

// uses the first empty slot, nullptr if all slots are taken
PCBuild *BuildManager::createBuild(string name)
{
    if (buildCount >= MAX_BUILDS)
        return nullptr;

    builds[buildCount] = PCBuild(name);
    buildCount++;
    return &builds[buildCount - 1];
}

PCBuild *BuildManager::getBuild(int index)
{
    if (index < 0 || index >= buildCount)
        return nullptr;
    return &builds[index];
}

int BuildManager::getBuildCount() const
{
    return buildCount;
}

// moves every build after the deleted one a place to the left, to close the gap
bool BuildManager::deleteBuild(int index)
{
    if (index < 0 || index >= buildCount)
        return false;

    for (int i = index; i < buildCount - 1; i++)
        builds[i] = builds[i + 1];

    buildCount--;
    return true;
}

void BuildManager::listBuilds() const
{
    if (buildCount == 0)
    {
        cout << "No builds yet." << endl;
        return;
    }

    for (int i = 0; i < buildCount; i++)
    {
        cout << i + 1 << ". ";
        builds[i].displaySummary();
    }
}

// shows both builds, then says which one costs more
void BuildManager::compareBuilds(int first, int second) const
{
    if (first < 0 || first >= buildCount || second < 0 || second >= buildCount)
    {
        cout << "Invalid build number." << endl;
        return;
    }
    if (first == second)
    {
        cout << "Pick two different builds to compare." << endl;
        return;
    }

    builds[first].display();
    cout << endl;
    builds[second].display();
    cout << endl;

    double difference = builds[first].calculateTotal() - builds[second].calculateTotal();

    if (builds[first] > builds[second])
        cout << builds[first].getName() << " costs $" << difference
             << " more than " << builds[second].getName() << "." << endl;
    else if (builds[second] > builds[first])
        cout << builds[second].getName() << " costs $" << -difference
             << " more than " << builds[first].getName() << "." << endl;
    else
        cout << "Both builds cost the same." << endl;
}