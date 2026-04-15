// Sydney Oakes
// CIS 1202
// April 15th, 2026

#include <iostream>
#include "Vehicle.h"
#include "Car.h"
#include "Truck.h"
using namespace std;

int main()
{
    string manufacturer;
    int year;

    cout << "Enter the manufacturer: ";
    getline(cin, manufacturer);
    cout << "Enter the year built: ";
    cin >> year;

    Vehicle myVehicle(manufacturer, year);
    cout << "\nVehicle Info:\n";
    myVehicle.displayInfo();

    cin.ignore();

    int doors;
    cout << "\nEnter the manufacturer: ";
    getline(cin, manufacturer);
    cout << "Enter the year built: ";
    cin >> year;
    cout << "Enter the number of doors: ";
    cin >> doors;

    Car myCar(manufacturer, year, doors);
    cout << "\nCar Info:\n";
    myCar.displayInfo();

    cin.ignore();

    double capacity;
    cout << "\nEnter the manufacturer: ";
    getline(cin, manufacturer);
    cout << "Enter the year built: ";
    cin >> year;
    cout << "Enter the towing capacity: ";
    cin >> capacity;

    Truck myTruck(manufacturer, year, capacity);
    cout << "\nTruck Info:\n";
    myTruck.displayInfo();

    return 0;
}