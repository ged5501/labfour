#ifndef TREE_H
#define TREE_H

#include "Plant.h"

class Tree : public Plant {
private:
    bool isDeciduous;
public:
    Tree();
    Tree(std::string n, double c, bool dec);

    void PrintTreeInfo() const;   // const matches professor’s code

    bool getDeciduous() const;
};

#endif
