#include <iostream>
#include <iomanip>
#include <string>
#include "Vehicle.h"

using namespace std;

int searchVehicle(Vehicle* vehicles[], int vehicleCount, int vehicleFound) {
    for (int i = 0; i < vehicleCount; i++) {
        if (vehicles[i]->getVehicleID() == vehicleFound) {
            return i;
        }
    }
    return -1;
}

void addVehicle(Vehicle* vehicles[], int& vehicleCount)
{
    if (vehicleCount >= 10)
    {
        cout << "Maximum number of vehicles registered." << endl;
        return;
    }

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

    cin.ignore();
    cout << "Enter the vehicle brand: ";
    getline(cin, brand);

    cout << "Enter the daily rental rate: ";
    cin >> rate;
    while (rate <= 0)
    {
        cout << "The daily rental rate can't be negative. Please try again: ";
        cin >> rate;
    }

    vehicles[vehicleCount] = new Vehicle(id, brand, rate);
    vehicleCount++;

    
    if (vehicleCount >= 10)
    {
        cout << "Maximum number of vehicles registered." << endl;
        return;
    }

}

void displayAllVehicles(Vehicle* vehicles[], int& vehicleCount)
{
    cout << left << setw(15) << "ID" << setw(20) << "Brand" << setw(20) << "Daily Rate" << setw(20) 
    << "Status" << endl;

    for (int i=0; i < vehicleCount; i++)
    {
        vehicles[i]->displayVehicle();
    }
}



void rentVehicle(Vehicle* vehicles[], int vehicleCount) {
    int id;
    cout << "Enter vehicle ID to rent: ";
    cin >> id;

    int index = searchVehicle(vehicles, vehicleCount, id);
    if (index == -1) {
        cout << "Vehicle not found." << endl;
        return;
    }

    if (!vehicles[index]->isAvailable()) {
        cout << "Vehicle is already rented." << endl;
        return;
    }

    int days;
    cout << "Enter number of rental days: ";
    cin >> days;
    while (days <= 0) {
        cout << "Days must be positive. Try again: ";
        cin >> days;
    }

    char applyDiscount;
    cout << "Apply a discount? (y/n): ";
    cin >> applyDiscount;

    double totalCost = 0.0;
    if (applyDiscount == 'y' || applyDiscount == 'Y') {
        double discountPercent;
        cout << "Enter discount percentage (0-100): ";
        cin >> discountPercent;
        while (discountPercent < 0 || discountPercent > 100) {
            cout << "Discount must be between 0 and 100. Try again: ";
            cin >> discountPercent;
        }
        totalCost = vehicles[index]->calculateCost(days, discountPercent);
    } else {
        totalCost = vehicles[index]->calculateCost(days);
    }

    vehicles[index]->rentVehicle();

    cout << fixed << setprecision(2);
    cout << "Vehicle rented! Total estimated cost: $" << totalCost << endl;
}

void returnVehicle(Vehicle* vehicles[], int vehicleCount) {
    int id;
    cout << "Enter vehicle ID to return: ";
    cin >> id;

    int index = searchVehicle(vehicles, vehicleCount, id);
    if (index == -1) {
        cout << "Vehicle not found." << endl;
        return;
    }

    if (vehicles[index]->isAvailable()) {
        cout << "Vehicle is not currently rented." << endl;
    } else {
        vehicles[index]->returnVehicle();
        cout << "Vehicle returned successfully." << endl;
    }
}

int main ()
{
   Vehicle* vehicles[10] = { nullptr };
    int vehicleCount = 0;
    int choice = 0;

    while (choice != 6) {
        cout << "\n===== VEHICLE RENTAL SYSTEM =====\n";
        cout << "1. Add New Vehicle\n";
        cout << "2. Display All Vehicles\n";
        cout << "3. Search for a Vehicle\n";
        cout << "4. Rent a Vehicle\n";
        cout << "5. Return a Vehicle\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addVehicle(vehicles, vehicleCount);
                break;
            case 2:
                displayAllVehicles(vehicles, vehicleCount);
                break;
            case 3: {
                int id;
                cout << "Enter vehicle ID to search: ";
                cin >> id;
                int index = searchVehicle(vehicles, vehicleCount, id);
                if (index == -1) {
                    cout << "Vehicle not found." << endl;
                } else {
                    cout << left << setw(15) << "ID" << setw(20) << "Brand" << setw(20) << "Daily Rate" << setw(20) << "Status" << endl;
                    vehicles[index]->displayVehicle();
                }
                break;
            }
            case 4:
                rentVehicle(vehicles, vehicleCount);
                break;
            case 5:
                returnVehicle(vehicles, vehicleCount);
                break;
            case 6:
                for (int i = 0; i < vehicleCount; i++) {
                    delete vehicles[i];
                    vehicles[i] = nullptr;
                }
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice. Choose another option." << endl;
        }
    }

    return 0;
}

