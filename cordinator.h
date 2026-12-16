
#ifndef COORDINATOR_H
#define COORDINATOR_H
#include <iostream>
#include <string>
#include "DArray.h"
#include "Shuttle.h"
using namespace std;
class Coordinator
{
private:
    DArray<Shuttle> shuttles;

public:
    Coordinator();

    void addShuttle(const Shuttle& s);

    bool handleBoarding(const string shuttleId);
    void displayShuttles() const;
};

#endif
