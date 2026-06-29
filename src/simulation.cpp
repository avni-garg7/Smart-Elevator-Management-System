#include "../include/simulation.h"
#include "../include/utils.h"

#include <iostream>
#include <ctime>

using namespace std;

//=========================================
// Constructor
//=========================================

Simulation::Simulation()
{
    totalPassengersGenerated = 0;
    totalPassengersServed = 0;
}

//=========================================
// Initialize Simulation
//=========================================

void Simulation::initialize()
{   srand(time(nullptr));
    building = Building(20);

    building.addElevator(Elevator(1,5));
    building.addElevator(Elevator(2,5));
    building.addElevator(Elevator(3,5));
    building.addElevator(Elevator(4,5));

    cout << "\n=====================================\n";
    cout << " SMART ELEVATOR SYSTEM INITIALIZED\n";
    cout << "=====================================\n";

    chooseSchedulingAlgorithm();
}

//=========================================
// Select Scheduling Algorithm
//=========================================

void Simulation::chooseSchedulingAlgorithm()
{
    int choice;

    cout << "\nChoose Scheduling Algorithm\n";

    cout << "1. Nearest Elevator\n";
    cout << "2. Least Loaded Elevator\n";
    cout << "3. Shortest Estimated Time\n";
    cout << "4. Priority Scheduler\n";

    cout << "\nChoice : ";
    cin >> choice;

    scheduler.setAlgorithm(choice);
}

//=========================================
// Generate One Passenger
//=========================================

void Simulation::generatePassenger()
{
    static int passengerID = 1;

    int source =
        Utils::randomFloor(building.getTotalFloors());

    int destination;

    do
    {
        destination =
        Utils::randomFloor(building.getTotalFloors());

    }while(source==destination);

    int priority =
        Utils::randomPriority();

    Passenger passenger(
        passengerID++,
        source,
        destination,
        priority);

    waitingPassengers.push_back(passenger);

    totalPassengersGenerated++;

    Utils::writeLog(
        "Passenger "
        + to_string(passenger.getPassengerID())
        + " Generated");

    passenger.displayPassenger();
}

//=========================================
// Generate Multiple Passengers
//=========================================

void Simulation::generateRandomPassengers(int count)
{
    for(int i=0;i<count;i++)
    {
        generatePassenger();
    }
}

//=========================================
// Assign Waiting Passengers
//=========================================

void Simulation::processRequests()
{
    if(waitingPassengers.empty())
    {
        cout << "\nNo Waiting Passengers.\n";
        return;
    }

    for(auto &passenger : waitingPassengers)
    {
        scheduler.assignPassenger(
            building,
            passenger);

        totalPassengersServed++;
    }

    waitingPassengers.clear();
}

//=========================================
// Move Elevators
//=========================================

void Simulation::updateElevators()
{
    vector<Elevator>& elevators =
    building.getElevators();

    for(auto &elevator : elevators)
    {
        elevator.moveOneFloor();
    }
}
//=========================================
// Statistics
//=========================================

void Simulation::showStatistics()
{
    cout << "\n=====================================\n";
    cout << "         SIMULATION REPORT\n";
    cout << "=====================================\n";

    cout << "Passengers Generated : "
         << totalPassengersGenerated
         << endl;

    cout << "Passengers Assigned  : "
         << totalPassengersServed
         << endl;

    cout << "Waiting Passengers   : "
         << waitingPassengers.size()
         << endl;

    cout << "\nElevator Statistics\n\n";

    vector<Elevator>& elevators =
    building.getElevators();

    for(auto &elevator : elevators)
    {
        cout << "Elevator "
             << elevator.getElevatorID()
             << endl;

        cout << "Trips Completed : "
             << elevator.getTripsCompleted()
             << endl;

        cout << "Passengers Served : "
             << elevator.getPassengersServed()
             << endl;

        cout << "Pending Requests : "
             << elevator.getPendingRequests()
             << endl;

        cout << endl;
    }
}

//=========================================
// Run Simulation
//=========================================

void Simulation::run()
{
    initialize();

    int choice;

    while(true)
    {
        cout << "\n=====================================\n";

        cout << " SMART ELEVATOR MANAGEMENT SYSTEM\n";

        cout << "=====================================\n";

        cout << "1. Generate Passenger\n";

        cout << "2. Generate Multiple Passengers\n";

        cout << "3. Assign Requests\n";

        cout << "4. Move Elevators\n";

        cout << "5. Building Status\n";

        cout << "6. Statistics\n";

        cout << "7. Change Scheduler\n";

        cout << "8. Exit\n";

        cout << "\nEnter Choice : ";

        cin >> choice;

        switch(choice)
        {
            case 1:

                generatePassenger();
                break;

            case 2:

                int count;

                cout << "How many Passengers : ";

                cin >> count;

                generateRandomPassengers(count);

                break;

            case 3:

                processRequests();
                break;

            case 4:

                updateElevators();
                break;

            case 5:

                building.displayBuildingStatus();
                break;

            case 6:

                showStatistics();
                break;

            case 7:

                chooseSchedulingAlgorithm();
                break;

            case 8:

                cout << "\nSimulation Finished.\n";

                return;

            default:

                cout << "\nInvalid Choice.\n";
        }
    }
}