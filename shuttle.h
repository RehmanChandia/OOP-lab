#ifndef SHUTTLE_H
#define SHUTTLE_H

#include <iostream>
#include <string>
using namespace std;

class Shuttle
{
private:
    string identifier;
    int maxCapacity;
    int passengerCount;

public:

    Shuttle();

    Shuttle(const string identifier,const int maxCapacity, const int passengerCount);
    bool hasSpace() const;
    void addPassenger();
    string getIdentifier() const;
};

#endif