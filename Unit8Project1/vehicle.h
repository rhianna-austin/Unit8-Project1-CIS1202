// Sydney Oakes
// CIS 1202
// April 15th, 2026

#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>
using namespace std;

class Vehicle
{
private:
    string manufacturer;
    int yearBuilt;

public:
    Vehicle();
    Vehicle(string m, int y);

    string getManufacturer();
    int getYearBuilt();

    void setManufacturer(string m);
    void setYearBuilt(int y);

    virtual void displayInfo();
};

#endif
