#include "../include/elevator.h"

#include <iostream>

using namespace std;

//========================================
// Constructors
//========================================

Elevator::Elevator()
{
    elevatorID = 0;
    currentFloor = 1;
    capacity = 5;

    movingUp = true;
    idle = true;

    tripsCompleted = 0;
    passengersServed = 0;
}

Elevator::Elevator(int id,int cap)
{
    elevatorID = id;
    currentFloor = 1;
    capacity = cap;

    movingUp = true;
    idle = true;

    tripsCompleted = 0;
    passengersServed = 0;
}

//========================================
// Add Request
//========================================

void Elevator::addRequest(const Request& request)
{
    requestQueue.push(request);
    idle = false;
}

//========================================
// Move Elevator
//========================================
void Elevator::moveOneFloor()
{
    if(requestQueue.empty())
    {
        idle = true;
        return;
    }

    Request currentRequest = requestQueue.front();

    if(pickedPassengers.find(
        currentRequest.getPassengerID())
        == pickedPassengers.end())
    {
        if(currentFloor <
           currentRequest.getSourceFloor())
            currentFloor++;

        else if(currentFloor >
                currentRequest.getSourceFloor())
            currentFloor--;

        else
        {
            cout << "Passenger "
                 << currentRequest.getPassengerID()
                 << " picked at Floor "
                 << currentFloor
                 << endl;

            pickedPassengers.insert(
                currentRequest.getPassengerID());
        }
    }
    else
    {
        if(currentFloor <
           currentRequest.getDestinationFloor())
            currentFloor++;

        else if(currentFloor >
                currentRequest.getDestinationFloor())
            currentFloor--;

        else
        {
            cout << "Passenger "
                 << currentRequest.getPassengerID()
                 << " dropped at Floor "
                 << currentFloor
                 << endl;

            passengersServed++;
            tripsCompleted++;

            pickedPassengers.erase(
                currentRequest.getPassengerID());

            requestQueue.pop();
        }
    }
}

//========================================
// Pick Passenger
//========================================

void Elevator::pickPassenger(const Passenger& passenger)
{
    if(passengers.size() >= capacity)
    {
        cout << "Elevator "
             << elevatorID
             << " is Full!\n";

        return;
    }

    Passenger temp = passenger;

    temp.setInsideElevator(true);

    passengers.push_back(temp);

    cout << "Passenger "
         << passenger.getPassengerID()
         << " entered Elevator "
         << elevatorID
         << endl;
}

//========================================
// Drop Passenger
//========================================

void Elevator::dropPassengers()
{
    for(auto it = passengers.begin();
        it != passengers.end();)
    {
        if(it->getDestinationFloor() == currentFloor)
        {
            cout << "Passenger "
                 << it->getPassengerID()
                 << " exited Elevator "
                 << elevatorID
                 << endl;

            it = passengers.erase(it);
        }
        else
        {
            ++it;
        }
    }
}

//========================================
// Getters
//========================================

bool Elevator::isIdle() const
{
    return idle;
}

int Elevator::getCurrentFloor() const
{
    return currentFloor;
}

int Elevator::getElevatorID() const
{
    return elevatorID;
}

int Elevator::getCapacity() const
{
    return capacity;
}

int Elevator::getPassengerCount() const
{
    return passengers.size();
}

int Elevator::getTripsCompleted() const
{
    return tripsCompleted;
}

int Elevator::getPassengersServed() const
{
    return passengersServed;
}

int Elevator::getPendingRequests() const
{
    return requestQueue.size();
}

//========================================
// Display Elevator Status
//========================================

void Elevator::displayStatus() const
{
    cout << "\n====================================\n";

    cout << "Elevator ID        : "
         << elevatorID << endl;

    cout << "Current Floor      : "
         << currentFloor << endl;

    cout << "Direction          : ";

    if(movingUp)
        cout << "UP";
    else
        cout << "DOWN";

    cout << endl;

    cout << "Status             : ";

    if(idle)
        cout << "Idle";
    else
        cout << "Moving";

    cout << endl;

    cout << "Capacity           : "
         << passengers.size()
         << "/"
         << capacity
         << endl;

    cout << "Pending Requests   : "
         << requestQueue.size()
         << endl;

    cout << "Trips Completed    : "
         << tripsCompleted
         << endl;

    cout << "Passengers Served  : "
         << passengersServed
         << endl;

    cout << "====================================\n";
}