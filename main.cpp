#include <iostream>
#include <iomanip>
#include "Vehicle.h"

using namespace std;

void addVehicle(Vehicle* vehicles[], int& vehicleCount)
{
    while (vehicleCount < 10)
    {
        bool duplicate = true;
        int id;
        string brand;
        double rate;

        while (duplicate == true)
        {
            cout << "Enter vehicle ID [-1 to exit]: ";
            cin >> id;

            if (id == -1)
            return;

            duplicate = false;
            for (int i = 0; i < vehicleCount; i++)
            {
                if (vehicles[i]->getVehicleID() == id)
                {
                    cout << "This ID is already present, please try again." << endl;
                    duplicate = true;
                    break;
                }
            }
        }
        
        cout << "Enter the vehicle brand, and daily rental rate: ";
        cin >> id;
        cin.ignore();
        getline(cin, brand);
        cin >> rate;

        while (rate <= 0)
        {
            cout << "The daily rental rate can't be negative. Please try again: ";
            cin >> rate;
        }

        vehicles[vehicleCount] = new Vehicle(id, brand, rate);

        vehicleCount++;
    }
    
    if (vehicleCount >= 10)
    {
        cout << "Maximum number of vehicles registered." << endl;
        return;
    }

}




int main ()
{
    Vehicle* vehicles[10] = { nullptr };
    int vehicleCount = 0;



}

