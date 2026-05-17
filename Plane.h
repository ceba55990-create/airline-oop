#ifndef PLANE_H
#define PLANE_H

#include <string>

using namespace std;

class Plane
{
protected:
    string m_name;
    int m_passengerCapacity;
    double m_cargoCapacity;
    double m_flightRange;
    double m_fuelConsumption;

public:
    Plane(string name, int passengerCapacity, double cargoCapacity,
          double flightRange, double fuelConsumption);

    virtual ~Plane() = default;

    virtual string getType() const;
    virtual string toString() const;

    string getName() const;
    int getPassengerCapacity() const;
    double getCargoCapacity() const;
    double getFlightRange() const;
    double getFuelConsumption() const;
};

class PassengerPlane : public Plane
{
public:
    PassengerPlane(string name, int passengerCapacity, double cargoCapacity,
                   double flightRange, double fuelConsumption);

    string getType() const override;
};

class CargoPlane : public Plane
{
public:
    CargoPlane(string name, int passengerCapacity, double cargoCapacity,
               double flightRange, double fuelConsumption);

    string getType() const override;
};

#endif
