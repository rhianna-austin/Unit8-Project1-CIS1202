// Sydney Oakes
// CIS 1202
// April 15th, 2026

#include "Truck.h"
#include <iostream>
using namespace std;

Truck::Truck() : Vehicle()
{
    towingCapacity = 0;
}

Truck::Truck(string m, int y, double capacity) : Vehicle(m, y)
{
    towingCapacity = capacity;
}

double Truck::getTowingCapacity() { return towingCapacity; }
void Truck::setTowingCapacity(double capacity) { towingCapacity = capacity; }

void Truck::displayInfo()
{
    Vehicle::displayInfo();
    cout << "Towing Capacity: " << towingCapacity << " lbs" << endl;
}