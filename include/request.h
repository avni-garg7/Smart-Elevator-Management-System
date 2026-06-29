#ifndef REQUEST_H
#define REQUEST_H

class Request
{
private:
    int passengerID;
    int sourceFloor;
    int destinationFloor;
    int priority;

    // New: Tracks whether the passenger has boarded the elevator
    bool pickedUp;

public:
    Request();
    Request(int pid, int source, int destination, int priority);

    int getPassengerID() const;
    int getSourceFloor() const;
    int getDestinationFloor() const;
    int getPriority() const;

    // New functions
    bool isPickedUp() const;
    void setPickedUp(bool status);
};

#endif