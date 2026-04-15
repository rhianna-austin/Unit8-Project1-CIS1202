// Sydney Oakes
// CIS 1202
// April 15th, 2026

#include "Vehicle.h"
#ifndef CAR_H
#define CAR_H

class Car : public Vehicle
{
private:
    int numDoors;

public:
    // Constructors
    Car();
    Car(string m, int y, int doors);

    // Getters and Setters
    int getNumDoors();
    void setNumDoors(int doors);

    // Display info
    void displayInfo() override;
};

#endif
#pragma once
