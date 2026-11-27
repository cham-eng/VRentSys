# VRentSys
Creating a car rental system from scratch using Classes (Object oriented programming)

**Partner A**

  

_Class & Inventory_

• Write `Vehicle.h` and `Vehicle.cpp` (constructors, getters, `displayVehicle()`, status updaters, and both overloaded `calculateCost()` functions)

  

• Implement **Option 1** (Add Vehicle)

  

• Implement **Option 2** (Display All Vehicles)

  

• Implement **Option 3** (Search by ID)

• Enforce the 10-vehicle array limit

  

• Block duplicate `vehicleID` entries

  

• Reject `dailyRate <= 0`

  

• Format the display output into aligned columns (`ID | Brand | Daily Rate | Status`)

**Partner B**

  

_Menu, Transactions & Memory_

• Build the `main.cpp` `while`/`switch` menu skeleton and `Vehicle* vehicles[10]` array initialization

  

• Implement **Option 4** (Rent a Vehicle)

  

• Implement **Option 5** (Return a Vehicle)

  

• Implement **Option 6** (Exit & Memory Cleanup)

• Reject renting if already rented or if `days <= 0`

  

• Validate discount percentage is strictly `0` to `100` before calling the overloaded `calculateCost(days, discount)`

  

• Reject returning a vehicle that is already available

  

• Loop through `vehicles[i]` on exit to `delete` pointers and set to `nullptr`