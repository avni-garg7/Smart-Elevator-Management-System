#include "../include/request.h"

// =========================
// Default Constructor
// =========================

Request::Request()
{
    passengerID = 0;
    sourceFloor = 0;
    destinationFloor = 0;
    priority = 0;
    pickedUp = false;
}

// =========================
// Parameterized Constructor
// =========================

Request::Request(int pid,
                 int source,
                 int destination,
                 int p)
{
    passengerID = pid;

    // Prevent invalid requests
    if(source < 1)
        source = 1;

    if(destination < 1)
        destination = 1;

    sourceFloor = source;
    destinationFloor = destination;
    priority = p;

    pickedUp = false;
}

// =========================
// Getters
// =========================

int Request::getPassengerID() const
{
    return passengerID;
}

int Request::getSourceFloor() const
{
    return sourceFloor;
}

int Request::getDestinationFloor() const
{
    return destinationFloor;
}

int Request::getPriority() const
{
    return priority;
}

// =========================
// Pickup Status
// =========================

bool Request::isPickedUp() const
{
    return pickedUp;
}

void Request::setPickedUp(bool status)
{
    pickedUp = status;
}