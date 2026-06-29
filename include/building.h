#ifndef BUILDING_H
#define BUILDING_H

#include <vector>

#include "elevator.h"

class Building
{
private:

    int totalFloors;

    std::vector<Elevator> elevators;

public:

    Building();

    Building(int floors);

    void addElevator(const Elevator& elevator);

    int getTotalFloors() const;

    std::vector<Elevator>& getElevators();

    void displayBuildingStatus() const;
};

#endif