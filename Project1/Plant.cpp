#include "Plant.h"
#include <iostream>
#include <iomanip>
using namespace std;

Plant::Plant() {
    plantName = "unknown";
    plantCost = 0.0;
}

Plant::Plant(std::string n, double c) {
    plantName = n;
    plantCost = c;
}

// professor’s provided code
void Plant::PrintPlantInfo() const {
    cout << "   Name: " << plantName << endl;
    cout << "   Cost: " << setw(6) << setprecision(4) << plantCost << endl;
}

std::string Plant::getName() const { return plantName; }
double Plant::getCost() const { return plantCost; }
