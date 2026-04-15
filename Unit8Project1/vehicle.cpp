// Sydney Oakes
// CIS 1202
// April 15th, 2026

#include "Vehicle.h"
#include <iostream>
using namespace std;

Vehicle::Vehicle()
{
    manufacturer = "";
    yearBuilt = 0;
}

Vehicle::Vehicle(string m, int y)
{
    manufacturer = m;
    yearBuilt = y;
}

string Vehicle::getManufacturer() { return manufacturer; }
int Vehicle::getYearBuilt() { return yearBuilt; }

void Vehicle::setManufacturer(string m) { manufacturer = m; }
void Vehicle::setYearBuilt(int y) { yearBuilt = y; }

void Vehicle::displayInfo()
{
    cout << "Manufacturer: " << manufacturer << endl;
    cout << "Year Built: " << yearBuilt << endl;
}