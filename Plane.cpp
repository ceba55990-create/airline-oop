#include "Plane.h"
#include <sstream>
#include <iomanip>

Plane::Plane(string name, int passengerCapacity, double cargoCapacity,
             double flightRange, double fuelConsumption)
    : m_name(name),
      m_passengerCapacity(passengerCapacity),
      m_cargoCapacity(cargoCapacity),
      m_flightRange(flightRange),
      m_fuelConsumption(fuelConsumption)
{
}

string Plane::getType() const
{
    return "Plane";
}

string Plane::toString() const
{
    ostringstream out;

    out << getType() << " | "
        << m_name
        << " | passengers: " << m_passengerCapacity << " people"
        << fixed << setprecision(0)
        << " | cargo: " << m_cargoCapacity << " kg"
        << " | range: " << m_flightRange << " km"
        << " | fuel: " << m_fuelConsumption << " liters/hour";

    return out.str();
}

string Plane::getName() const
{
    return m_name;
}

int Plane::getPassengerCapacity() const
{
    return m_passengerCapacity;
}

double Plane::getCargoCapacity() const
{
    return m_cargoCapacity;
}

double Plane::getFlightRange() const
{
    return m_flightRange;
}

double Plane::getFuelConsumption() const
{
    return m_fuelConsumption;
}

PassengerPlane::PassengerPlane(string name, int passengerCapacity,
                               double cargoCapacity, double flightRange,
                               double fuelConsumption)
    : Plane(name, passengerCapacity, cargoCapacity, flightRange, fuelConsumption)
{
}

string PassengerPlane::getType() const
{
    return "Passenger";
}

CargoPlane::CargoPlane(string name, int passengerCapacity,
                       double cargoCapacity, double flightRange,
                       double fuelConsumption)
    : Plane(name, passengerCapacity, cargoCapacity, flightRange, fuelConsumption)
{
}

string CargoPlane::getType() const
{
    return "Cargo";
}
