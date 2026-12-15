#include "Shuttle.h"

Shuttle :: Shuttle()
{
    identifier = "";
    maxCapacity = 0;
    passengerCount = 0;
}
Shuttle :: Shuttle(const string identifier,
                 const int maxCapacity,
                 const int passengerCount)
    : identifier(identifier),
      maxCapacity(maxCapacity),
      passengerCount(passengerCount)
{
}
bool Shuttle::hasSpace() const
{
    return passengerCount < maxCapacity;
}

void Shuttle::addPassenger()
{
    if (hasSpace())
    {
        passengerCount++;
    }
}
string Shuttle::getIdentifier() const
{
    return identifier;
}