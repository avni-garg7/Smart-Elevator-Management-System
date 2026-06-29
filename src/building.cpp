#include "../include/building.h"

#include <iostream>

using namespace std;

//========================================
// Default Constructor
//========================================

Building::Building()
{
    totalFloors = 10;
}

//========================================
// Parameterized Constructor
//========================================

Building::Building(int floors)
{
    totalFloors = floors;
}

//========================================
// Add Elevator
//========================================

void Building::addElevator(const Elevator& elevator)
{
    elevators.push_back(elevator);
}

//========================================
// Get Total Floors
//========================================

int Building::getTotalFloors() const
{
    return totalFloors;
}

//========================================
// Get Elevators
//========================================

vector<Elevator>& Building::getElevators()
{
    return elevators;
}

//========================================
// Display Building Status
//========================================

void Building::displayBuildingStatus() const
{
    cout << "\n";
    cout << "=====================================================\n";
    cout << "               BUILDING STATUS\n";
    cout << "=====================================================\n";

    cout << "Total Floors    : "
         << totalFloors << endl;

    cout << "Total Elevators : "
         << elevators.size() << endl;

    cout << "=====================================================\n";

    for(const Elevator &elevator : elevators)
    {
        elevator.displayStatus();
    }

    cout << "=====================================================\n";
}