#ifndef PASSENGER_H
#define PASSENGER_H

#include <string>

class Passenger
{
private:
    int passengerID;
    int sourceFloor;
    int destinationFloor;
    int priority;
    bool insideElevator;
    int waitingTime;
    int travelTime;

public:
    Passenger();
    Passenger(int id,int source,int destination,int priority);

    int getPassengerID() const;
    int getSourceFloor() const;
    int getDestinationFloor() const;
    int getPriority() const;
    int getWaitingTime() const;
    int getTravelTime() const;

    bool isInsideElevator() const;

    void setInsideElevator(bool status);
    void increaseWaitingTime();
    void increaseTravelTime();

    void displayPassenger() const;
};

#endif