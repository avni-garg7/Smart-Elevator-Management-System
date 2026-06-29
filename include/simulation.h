#ifndef SIMULATION_H
#define SIMULATION_H

#include <vector>

#include "building.h"
#include "passenger.h"
#include "scheduler.h"

class Simulation
{
private:

    Building building;

    Scheduler scheduler;

    std::vector<Passenger> waitingPassengers;

    int totalPassengersGenerated;

    int totalPassengersServed;

public:

    Simulation();

    void initialize();

    void generatePassenger();

    void generateRandomPassengers(int count);

    void processRequests();

    void updateElevators();

    void chooseSchedulingAlgorithm();

    void showStatistics();

    void run();

};

#endif