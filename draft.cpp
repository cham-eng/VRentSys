#include <iostream>
#include <iomanip>
#include "Vehicle.h"


using namespace std;

int findVehicle(Vehicle* vehicles[], int vehicleCount, int id){

    for(int i = 0; i < vehicleCount; i++){
        if (vehicles[i]->getVehicleID() == id) {
            return i;
        }
        

    }
    return -1;
}

void rentVehicle(Vehicle* vehicles[], int vehicleCount) {


    
}

void addVehicle(int& vehicleCount ){




}

int main() {
    int vehicleCount = 0;
    int choice = 0;


    Vehicle* vehicles[10] ={nullptr};

   while (choice != 6) {
    cout << setw(15) <<"VEHICLE RENTAL SYSTEM \n";
    cout << "1. Add New Vehicle \n";
    cout << "2. Display All Vehicles \n";
    cout << "3. Search for a Vehicle \n";
    cout << "4. Rent a Vehicle \n";
    cout << "5. Return a Vehicle \n";
    cout << "6. Exit\n";
    cin >> choice;

    switch(choice){
    case 1:
    break;
    case 2:
    break; 
    case 3:
    break;
    case 4:
    break;
    case 5:
    break;
    case 6: 
    return 0;
    default:
    cout << "Choose another option: ";

    }
    }
    



    

}