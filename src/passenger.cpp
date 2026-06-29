#include "../include/passenger.h"
#include <iostream>

using namespace std;

// =========================
// Default Constructor
// =========================

Passenger::Passenger()
{
    passengerID = 0;
    sourceFloor = 0;
    destinationFloor = 0;
    priority = 0;

    insideElevator = false;

    waitingTime = 0;
    travelTime = 0;
}

// =========================
// Parameterized Constructor
// =========================

Passenger::Passenger(int id,
                     int source,
                     int destination,
                     int p)
{
    passengerID = id;

    sourceFloor = source;

    destinationFloor = destination;

    priority = p;

    insideElevator = false;

    waitingTime = 0;

    travelTime = 0;
}

// =========================
// Getters
// =========================

int Passenger::getPassengerID() const
{
    return passengerID;
}

int Passenger::getSourceFloor() const
{
    return sourceFloor;
}

int Passenger::getDestinationFloor() const
{
    return destinationFloor;
}

int Passenger::getPriority() const
{
    return priority;
}

int Passenger::getWaitingTime() const
{
    return waitingTime;
}

int Passenger::getTravelTime() const
{
    return travelTime;
}

bool Passenger::isInsideElevator() const
{
    return insideElevator;
}

// =========================
// Setters / Updates
// =========================

void Passenger::setInsideElevator(bool status)
{
    insideElevator = status;
}

void Passenger::increaseWaitingTime()
{
    waitingTime++;
}

void Passenger::increaseTravelTime()
{
    travelTime++;
}

// =========================
// Display
// =========================

void Passenger::displayPassenger() const
{
    cout << "\n==============================\n";

    cout << "Passenger ID : "
         << passengerID
         << endl;

    cout << "Source Floor : "
         << sourceFloor
         << endl;

    cout << "Destination Floor : "
         << destinationFloor
         << endl;

    cout << "Priority : ";

    if(priority == 2)
        cout << "Emergency";

    else if(priority == 1)
        cout << "VIP";

    else
        cout << "Normal";

    cout << endl;

    cout << "Waiting Time : "
         << waitingTime
         << endl;

    cout << "Travel Time : "
         << travelTime
         << endl;

    cout << "Inside Elevator : ";

    if(insideElevator)
        cout << "Yes";
    else
        cout << "No";

    cout << endl;

    cout << "==============================\n";
}