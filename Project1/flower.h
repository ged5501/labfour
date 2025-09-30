#ifndef FLOWER_H
#define FLOWER_H

#include "Plant.h"

class Flower : public Plant {
private:
    std::string color;
    bool isAnnual;
public:
    Flower();
    Flower(std::string n, double c, std::string col, bool annual);

    void PrintFlowerInfo() const;   // const matches professor’s code

    bool getAnnual() const;
    std::string getColor() const;
};

#endif
