#include "Flower.h"
#include <iostream>
using namespace std;

Flower::Flower() : Plant() {
    color = "none";
    isAnnual = false;
}

Flower::Flower(std::string n, double c, std::string col, bool annual)
    : Plant(n, c), color(col), isAnnual(annual) {}

// professor’s provided code
void Flower::PrintFlowerInfo() const {
    cout << "**** FLOWER ****" << endl;
    PrintPlantInfo();
    cout << "   Annual: " << boolalpha << isAnnual << endl;
    cout << "   Color: " << color << endl << endl;
}

bool Flower::getAnnual() const { return isAnnual; }
std::string Flower::getColor() const { return color; }
