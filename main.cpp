#include <iostream>
#include <ctime>
#include <cstdlib>

#include "include/simulation.h"

using namespace std;

int main()
{
    srand(time(nullptr));

    cout << "=========================================\n";
    cout << "     SMART ELEVATOR MANAGEMENT SYSTEM\n";
    cout << "=========================================\n";

    Simulation simulation;

    simulation.run();

    cout << "\n=========================================\n";
    cout << "        THANK YOU FOR USING SYSTEM\n";
    cout << "=========================================\n";

    return 0;
}