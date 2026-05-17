#include "Airline.h"
#include <iostream>
#include <algorithm>

using namespace std;

Airline::Airline(string companyName)
    : m_companyName(companyName)
{
}

void Airline::addPlane(shared_ptr<Plane> plane)
{
    m_planes.push_back(plane);
}

void Airline::showPlanes() const
{
    cout << "Airline: " << m_companyName << endl;

    for (size_t i = 0; i < m_planes.size(); i++)
    {
        cout << i + 1 << ". " << m_planes[i]->toString() << endl;
    }
}

int Airline::getTotalPassengerCapacity() const
{
    int total = 0;

    for (const auto& plane : m_planes)
    {
        total += plane->getPassengerCapacity();
    }

    return total;
}

double Airline::getTotalCargoCapacity() const
{
    double total = 0;

    for (const auto& plane : m_planes)
    {
        total += plane->getCargoCapacity();
    }

    return total;
}

void Airline::sortByFlightRange()
{
    sort(m_planes.begin(), m_planes.end(),
        [](const shared_ptr<Plane>& a, const shared_ptr<Plane>& b)
        {
            return a->getFlightRange() < b->getFlightRange();
        });
}

void Airline::findByFuelConsumption(double minFuel, double maxFuel) const
{
    bool found = false;

    cout << "Planes with fuel consumption from "
         << minFuel << " to " << maxFuel << " liters/hour:" << endl;

    for (const auto& plane : m_planes)
    {
        if (plane->getFuelConsumption() >= minFuel &&
            plane->getFuelConsumption() <= maxFuel)
        {
            cout << plane->toString() << endl;
            found = true;
        }
    }

    if (!found)
    {
        cout << "No planes found." << endl;
    }
}
