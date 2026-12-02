#include <iostream>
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

    





}