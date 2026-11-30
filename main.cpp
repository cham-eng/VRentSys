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

void displayAllVehicles(Vehicle* vehicles[], int& vehicleCount)
{
    cout << setw(15) << "ID" << setw(15) << "Brand" << setw(15) << "Daily Rate" << setw(15) 
    << "Status" << endl;

    for (int i=0; i < vehicleCount; i++)
    {
        cout << setw(15) << vehicles[i]->getVehicleID() << endl;
        vehicles[i]->displayVehicle();
    }
}


int searchVehicle(Vehicle* vehicles[], int& vehicleCount, int vehicleFound)
{
    for (int i = 0; i < vehicleCount; i++)
    {
        if (vehicles[i]->getVehicleID() == vehicleFound)
        return i;
    }

    return -1;
}


int main ()
{
    Vehicle* vehicles[10] = { nullptr };
    int vehicleCount = 0;


}

