#include "Vehicle.h"
#include <iostream>

using namespace std;

class Vehicle {
    
    private :
    
    int vehicleID;
    string brand;
    double dailyRate;
    bool available;

    public :

    Vehicle ()
    {
        vehiculeID = 0;
        brand = "";
        dailyRates = 0;
        available = true;
    }

    Vehicle (int id, string b, double rate)
    {
        vehiculeID = id;
        brand = b;
        dailyRate = rate;
    }

    void displayVehicle()
    {
        cout << vehicleID << endl << brand << endl << "$" << dailyRate << endl << (available ? "Available" : "Rented") << endl;
    }

    int getVehicleID()
    {
        return vehicleID;
    }

    bool isAvailable();
    {
        return available;
    }

    void rentVehicle()
    {
        available = false;
    }
    void returnVehicule()
    {
        available = true;
    }

    double calculateCost(int days);
    {
        return days * dailyRate;
    }
    double calculateCost(int days, double discountPercent)
    {
        return days * dailyRate * (1 - discountPercent / 100);
    }
};