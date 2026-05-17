#include <iostream>
#include <memory>
#include "Plane.h"
#include "Airline.h"

using namespace std;

int main()
{
    Airline airline("Beta Airlines");

    airline.addPlane(make_shared<PassengerPlane>(
        "Boeing 737", 180, 20000, 5600, 2500
    ));

    airline.addPlane(make_shared<PassengerPlane>(
        "Airbus A320", 160, 18000, 6100, 2400
    ));

    airline.addPlane(make_shared<CargoPlane>(
        "Boeing 747 Cargo", 2, 120000, 8000, 10000
    ));

    airline.addPlane(make_shared<CargoPlane>(
        "Antonov An-124", 6, 150000, 4800, 12000
    ));

    int choice;

    do
    {
        cout << endl;
        cout << "===== Airline Menu =====" << endl;
        cout << "1. Show all planes" << endl;
        cout << "2. Show total passenger capacity" << endl;
        cout << "3. Show total cargo capacity" << endl;
        cout << "4. Sort planes by flight range" << endl;
        cout << "5. Find planes by fuel consumption" << endl;
        cout << "0. Exit" << endl;
        cout << "Choose option: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            airline.showPlanes();
            break;

        case 2:
            cout << "Total passenger capacity: "
                 << airline.getTotalPassengerCapacity()
                 << " people" << endl;
            break;

        case 3:
            cout << "Total cargo capacity: "
                 << airline.getTotalCargoCapacity()
                 << " kg" << endl;
            break;

        case 4:
            airline.sortByFlightRange();
            cout << "Planes sorted by flight range." << endl;
            airline.showPlanes();
            break;

        case 5:
        {
            double minFuel;
            double maxFuel;

            cout << "Enter minimum fuel consumption: ";
            cin >> minFuel;

            cout << "Enter maximum fuel consumption: ";
            cin >> maxFuel;

            if (minFuel > maxFuel)
            {
                cout << "Помилка: мінімальна витрата пального не може бути більшою за максимальну." << endl;
            }
            else
            {
                airline.findByFuelConsumption(minFuel, maxFuel);
            }

            break;
        }

        case 0:
            cout << "Exit..." << endl;
            break;

        default:
            cout << "Wrong option." << endl;
            break;
        }

    } while (choice != 0);

    return 0;
}