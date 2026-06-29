#include "../include/scheduler.h"

#include <iostream>
#include <cmath>
#include <climits>

using namespace std;

//========================================
// Constructor
//========================================

Scheduler::Scheduler()
{
    algorithm = 1;
}

//========================================
// Set Scheduling Algorithm
//========================================

void Scheduler::setAlgorithm(int choice)
{
    algorithm = choice;
}

//========================================
// Get Current Algorithm
//========================================

int Scheduler::getAlgorithm() const
{
    return algorithm;
}

//========================================
// Find Best Elevator
//========================================

int Scheduler::findBestElevator(Building& building,
                                const Passenger& passenger)
{
    vector<Elevator>& elevators = building.getElevators();

    int bestElevator = -1;

    //------------------------------------------------
    // Algorithm 1 : Nearest Elevator
    //------------------------------------------------

    if(algorithm == 1)
    {
        int minimumDistance = INT_MAX;

        for(int i=0;i<elevators.size();i++)
        {
            if(elevators[i].getPassengerCount() + elevators[i].getPendingRequests() >= elevators[i].getCapacity())
                continue;

            int distance =
            abs(elevators[i].getCurrentFloor()
            - passenger.getSourceFloor());

            if(distance < minimumDistance)
            {
                minimumDistance = distance;
                bestElevator = i;
            }
        }
    }

    //------------------------------------------------
    // Algorithm 2 : Least Loaded Elevator
    //------------------------------------------------

    else if(algorithm == 2)
    {
        int minimumLoad = INT_MAX;

        for(int i=0;i<elevators.size();i++)
        {
            if(elevators[i].getPassengerCount()
                < minimumLoad)
            {
                minimumLoad =
                elevators[i].getPassengerCount();

                bestElevator = i;
            }
        }
    }

    //------------------------------------------------
    // Algorithm 3 : Shortest Estimated Time
    //------------------------------------------------

    else if(algorithm == 3)
    {
        int bestTime = INT_MAX;

        for(int i=0;i<elevators.size();i++)
        {
            int estimate =
            abs(elevators[i].getCurrentFloor()
            - passenger.getSourceFloor());

            estimate +=
            elevators[i].getPendingRequests();

            if(estimate < bestTime)
            {
                bestTime = estimate;
                bestElevator = i;
            }
        }
    }

    //------------------------------------------------
    // Algorithm 4 : Priority Scheduler
    //------------------------------------------------

    else
    {
        if(passenger.getPriority()==2)
        {
            int minimumDistance = INT_MAX;

            for(int i=0;i<elevators.size();i++)
            {
                int distance =
                abs(elevators[i].getCurrentFloor()
                - passenger.getSourceFloor());

                if(distance < minimumDistance)
                {
                    minimumDistance = distance;
                    bestElevator = i;
                }
            }
        }
        else
        {
            int minimumLoad = INT_MAX;

            for(int i=0;i<elevators.size();i++)
            {
                if(elevators[i].getPassengerCount()
                < minimumLoad)
                {
                    minimumLoad =
                    elevators[i].getPassengerCount();

                    bestElevator = i;
                }
            }
        }
    }

    return bestElevator;
}

//========================================
// Assign Passenger
//========================================

void Scheduler::assignPassenger(Building& building,
                                const Passenger& passenger)
{
    int index =
    findBestElevator(building, passenger);

    if(index==-1)
    {
        cout<<"\nNo Elevator Available.\n";
        return;
    }

    vector<Elevator>& elevators =
    building.getElevators();

    Request request(
        passenger.getPassengerID(),
        passenger.getSourceFloor(),
        passenger.getDestinationFloor(),
        passenger.getPriority());

    elevators[index].addRequest(request);


    cout<<"\n=====================================\n";

    cout<<"Passenger "
        <<passenger.getPassengerID()
        <<" Assigned to Elevator "
        <<elevators[index].getElevatorID()
        <<endl;

    cout<<"Scheduling Algorithm : ";

    switch(algorithm)
    {
        case 1:
            cout<<"Nearest Elevator";
            break;

        case 2:
            cout<<"Least Loaded";
            break;

        case 3:
            cout<<"Shortest Estimated Time";
            break;

        case 4:
            cout<<"Priority Scheduler";
            break;
    }

    cout<<endl;

    cout<<"Source Floor      : "
        <<passenger.getSourceFloor()
        <<endl;

    cout<<"Destination Floor : "
        <<passenger.getDestinationFloor()
        <<endl;

    cout<<"=====================================\n";
}