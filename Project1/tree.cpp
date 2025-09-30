#include "Tree.h"
#include <iostream>
using namespace std;

Tree::Tree() : Plant() {
    isDeciduous = false;
}

Tree::Tree(std::string n, double c, bool dec)
    : Plant(n, c), isDeciduous(dec) {}

// professor’s provided code
void Tree::PrintTreeInfo() const {
    cout << "**** TREE ****" << endl;
    PrintPlantInfo();
    cout << "   Deciduous: " << boolalpha << isDeciduous << endl << endl;
}

bool Tree::getDeciduous() const { return isDeciduous; }
