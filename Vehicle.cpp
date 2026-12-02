#include "Vehicle.h"
#include <iostream>
#include <iomanip>

using namespace std;

// Parameterized constructor initializing all 4 private attributes
Vehicle::Vehicle(){
    vehicleID = 0;
    brand = "";
    dailyRate = 0.0;
    available = true;
}


// Using the Vehicle:: because the class was already made inside the header
Vehicle::Vehicle(int id, string b, double rate){
    vehicleID = id;
    brand= b;
    dailyRate = rate;
    available = true;

    }
    

 // need to use the Vehicle:: for every function too
    void Vehicle::displayVehicle()
    {
        cout << setw(15)  << vehicleID << setw(15) << brand << setw(15) << "$" << dailyRate << setw(15) << (available ? "Available" : "Rented") << endl;
    }

    int Vehicle::getVehicleID()
    {
        return vehicleID;
    }

    bool Vehicle::isAvailable()
    {
        return available;
    }

    void Vehicle::rentVehicle()
    {
        available = false;
    }
    void Vehicle::returnVehicle()
    {
        available = true;
    }

    double Vehicle::calculateCost(int days)
    {
        return days * dailyRate;
    }
    double Vehicle::calculateCost(int days, double discountPercent)
    {
        return days * dailyRate * (1 - discountPercent / 100);
    }
