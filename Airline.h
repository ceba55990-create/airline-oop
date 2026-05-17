#ifndef AIRLINE_H
#define AIRLINE_H

#include <string>
#include <vector>
#include <memory>
#include "Plane.h"

using namespace std;

class Airline
{
private:
    string m_companyName;
    vector<shared_ptr<Plane>> m_planes;

public:
    Airline(string companyName);

    void addPlane(shared_ptr<Plane> plane);
    void showPlanes() const;

    int getTotalPassengerCapacity() const;
    double getTotalCargoCapacity() const;

    void sortByFlightRange();
    void findByFuelConsumption(double minFuel, double maxFuel) const;
};

#endif
