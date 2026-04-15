// Sydney Oakes
// CIS 1202
// April 15th, 2026

#ifndef TRUCK_H
#define TRUCK_H

#include "Vehicle.h"

class Truck : public Vehicle
{
private:
    double towingCapacity;

public:
    Truck();
    Truck(string m, int y, double capacity);

    double getTowingCapacity();
    void setTowingCapacity(double capacity);

    void displayInfo() override;
};

#endif
#pragma once
