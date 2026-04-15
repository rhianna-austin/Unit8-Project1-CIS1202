// Sydney Oakes
// CIS 1202
// April 15th, 2026

#include "Car.h"
#include <iostream>
using namespace std;

Car::Car() : Vehicle()
{
    numDoors = 0;
}

Car::Car(string m, int y, int doors) : Vehicle(m, y)
{
    numDoors = doors;
}

int Car::getNumDoors() { return numDoors; }
void Car::setNumDoors(int doors) { numDoors = doors; }

void Car::displayInfo()
{
    Vehicle::displayInfo();
    cout << "Number of Doors: " << numDoors << endl;
}
