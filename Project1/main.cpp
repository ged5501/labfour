#include <iostream>
#include <fstream>
#include <vector>
#include <cassert>
#include "Flower.h"
#include "Tree.h"
using namespace std;

int main() {
    ifstream inFile("yard_plants.txt");
    if (!inFile) {
        cout << "Error: can't open file!" << endl;
        return 1;
    }

    vector<Flower> flowers;
    vector<Tree> trees;

    string type;
    while (inFile >> type) {
        if (type == "flower") {
            string name, color;
            double cost;
            bool annual;
            inFile >> name >> cost >> color >> annual;
            Flower f(name, cost, color, annual);
            flowers.push_back(f);
            assert(f.getName() == name);
            assert(f.getCost() == cost);
        }
        else if (type == "tree") {
            string name;
            double cost;
            bool dec;
            inFile >> name >> cost >> dec;
            Tree t(name, cost, dec);
            trees.push_back(t);
            assert(t.getName() == name);
            assert(t.getCost() == cost);
        }
    }
    inFile.close();

    cout << "*** All Flowers ***" << endl;
    for (const auto& f : flowers) {
        f.PrintFlowerInfo();   // professor’s version
    }

    cout << "*** All Trees ***" << endl;
    for (const auto& t : trees) {
        t.PrintTreeInfo();     // professor’s version
    }

    cout << "*** Cheap Perennial Flowers (<$25) ***" << endl;
    vector<Flower> cheapPerennials;
    for (const auto& f : flowers) {
        if (!f.getAnnual() && f.getCost() < 25) {
            cheapPerennials.push_back(f);
        }
    }
    for (const auto& f : cheapPerennials) {
        f.PrintFlowerInfo();
    }

    cout << "*** Purple or Yellow Flowers ***" << endl;
    vector<Flower> colorFlowers;
    for (const auto& f : flowers) {
        if (f.getColor() == "purple" || f.getColor() == "yellow") {
            colorFlowers.push_back(f);
        }
    }
    for (const auto& f : colorFlowers) {
        f.PrintFlowerInfo();
    }

    cout << "*** Deciduous Trees between $100-$200 ***" << endl;
    vector<Tree> rangeTrees;
    for (const auto& t : trees) {
        if (t.getDeciduous() && t.getCost() >= 100 && t.getCost() <= 200) {
            rangeTrees.push_back(t);
        }
    }
    for (const auto& t : rangeTrees) {
        t.PrintTreeInfo();
    }

    return 0;
}
