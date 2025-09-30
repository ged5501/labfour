#ifndef PLANT_H
#define PLANT_H

#include <string>

class Plant {
protected:
    std::string plantName;
    double plantCost;
public:
    Plant();
    Plant(std::string n, double c);

    virtual void PrintPlantInfo() const;   // const matches professor’s code

    std::string getName() const;
    double getCost() const;
};

#endif
