#ifndef ELEVATOR_H
#define ELEVATOR_H

#include <queue>
#include <vector>
#include <set>

#include "passenger.h"
#include "request.h"

class Elevator
{
private:
    int elevatorID;
    int currentFloor;
    int capacity;
    bool idle;

    bool movingUp;          // ADD
    int tripsCompleted;     // ADD
    int passengersServed;   // ADD

    std::vector<Passenger> passengers;
    std::queue<Request> requestQueue;

    std::set<int> pickedPassengers;   // ADD
public:

    Elevator();

    Elevator(int id, int cap);

    void addRequest(const Request& request);

    void moveOneFloor();

    void pickPassenger(const Passenger& passenger);

    void dropPassengers();

    bool isIdle() const;

    int getCurrentFloor() const;

    int getElevatorID() const;

    int getCapacity() const;

    int getPassengerCount() const;

    int getTripsCompleted() const;

    int getPassengersServed() const;

    int getPendingRequests() const;

    void displayStatus() const;

    // Optional helper (recommended)
    bool isFull() const;
};

#endif