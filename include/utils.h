#ifndef UTILS_H
#define UTILS_H

#include <string>

class Utils
{
public:

    static int randomFloor(int maxFloor);

    static int randomPriority();

    static std::string priorityToString(int priority);

    static std::string getCurrentTime();

    static void writeLog(const std::string& message);

    static void clearScreen();

};

#endif