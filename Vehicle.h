#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>
using namespace std;

class Vehicle {
private :
    int vehicleID ;
    string brand ;
    double dailyRate ;
    bool available ;

public :
    Vehicle () ;
    Vehicle ( int id , string b , double rate );

    void displayVehicle () ;
    int getVehicleID () ;
    bool isAvailable () ;

    void rentVehicle () ;
    void returnVehicle () ;

    double calculateCost ( int days );
    double calculateCost(int days, double discountPercent);

};

#endif
