#include <iostream>
#include "Vehicle.h"
#include "Car.h"
#include "Plane.h"
#include "Bike.h"
#include <vector>
#include <ctime>
#include <algorithm>
#include <random>
#include <typeinfo>
using namespace std;

int main()
{
    vector<Vehicle*> vehicles;

    vehicles.push_back(new Car());
    vehicles.push_back(new Plane());
    vehicles.push_back(new Bike());

    srand(time(0));
    shuffle(vehicles.begin(), vehicles.end(), default_random_engine(time(0)));

    

    for (Vehicle* vehicle : vehicles)
    {
        vehicle->start();
        vehicle->setSpeed(rand() % 100);
    }

    for (Vehicle* vehicle : vehicles)
    {
        cout << typeid(*vehicle).name();
        cout << " speed: " << vehicle->getSpeed() << endl;
    }

    for (Vehicle* vehicle : vehicles)
    {
        int random = rand() % 3;
        if (random == 0)
        {
            vehicle->setSpeed(0);
        }
        else if (random == 1)
        {
            vehicle->setSpeed(rand() % 100);
        }
        else
        {
            vehicle->setSpeed(rand() % 100 * -1);
        }
    }

    for (Vehicle* vehicle : vehicles)
    {
        if (vehicle->getSpeed() == 0)
        {
            cout << typeid(*vehicle).name() << " is stopped" << endl;
        }
        else
            cout << typeid(*vehicle).name() << " speed: " << vehicle->getSpeed() << endl;
    }

    int sum = 0, nrmoving = 0;
    for (Vehicle* vehicle : vehicles)
    {
        if (vehicle->getSpeed() != 0)
        {
            nrmoving++;
        }
        sum += vehicle->getSpeed();
    }
    
    if (nrmoving == 0)
    {
        cout << "No moving vehicles" << endl;
        return 0;
    }

    cout << "Average speed of moving vehicles: " << (double)sum / nrmoving << endl;
    return 0;
}