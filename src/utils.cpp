#include "../include/utils.h"

#include <cstdlib>
#include <ctime>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <chrono>

using namespace std;

//=========================================
// Random Floor
//=========================================

int Utils::randomFloor(int maxFloor)
{
    return rand() % maxFloor + 1;
}

//=========================================
// Random Priority
//=========================================

int Utils::randomPriority()
{
    return rand() % 3;
}

//=========================================
// Priority String
//=========================================

string Utils::priorityToString(int priority)
{
    if(priority == 2)
        return "Emergency";

    if(priority == 1)
        return "VIP";

    return "Normal";
}

//=========================================
// Current Time
//=========================================

string Utils::getCurrentTime()
{
    auto now = chrono::system_clock::now();

    time_t current =
        chrono::system_clock::to_time_t(now);

    tm *local = localtime(&current);

    stringstream ss;

    ss << put_time(local,"%H:%M:%S");

    return ss.str();
}

//=========================================
// Write Log
//=========================================

void Utils::writeLog(const string& message)
{
    ofstream fout("output/logs.txt", ios::app);

    if(fout.is_open())
    {
        fout << "[" << getCurrentTime() << "] "
             << message << endl;
    }

    fout.close();
}

//=========================================
// Clear Screen
//=========================================

void Utils::clearScreen()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}