#include "coordinator.h"
Coordinator::Coordinator()
{

}

void Coordinator::addShuttle(const Shuttle& s)
{
    shuttles.push_back(s);
}

bool Coordinator::handleBoarding(const string shuttleId)
{
    for(int i = 0; i < shuttles.getSize(); i++)
    {
        Shuttle& currentShuttle = shuttles.getElement(i);

        if(currentShuttle.getIdentifier() == shuttleId)
        {
            if(currentShuttle.hasSpace())
            {
                currentShuttle.addPassenger();
                return true;
            }
        }
    }

    return false;
}
void Coordinator::displayShuttles() const
{
    for(int i = 0; i < shuttles.getSize(); i++)
    {
        const Shuttle& currentShuttle = shuttles.getElement(i);

        int total = currentShuttle.getMaxCapacity();
        int occupied = currentShuttle.getPassengerCount();
        int available = total - occupied;

        cout << "\n--------------------------\n";
        cout << "Shuttle ID: " << currentShuttle.getIdentifier() << endl;
        cout << "Total Seats: " << total << endl;
        cout << "Occupied Seats: " << occupied << endl;
        cout << "Available Seats: " << available << endl;

        if(currentShuttle.hasSpace())
            cout << "Boarding Status: Available" << endl;
        else
            cout << "Boarding Status: Full" << endl;
    }
}




   
   
