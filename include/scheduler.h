#ifndef SCHEDULER_H
#define SCHEDULER_H

#include "building.h"
#include "passenger.h"

class Scheduler
{
private:

    int algorithm;

public:

    Scheduler();

    void setAlgorithm(int choice);

    int getAlgorithm() const;

    int findBestElevator(Building& building,
                         const Passenger& passenger);

    void assignPassenger(Building& building,
                         const Passenger& passenger);
};

#endif