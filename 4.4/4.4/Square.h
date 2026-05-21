#pragma once
#include "Root.h"

class Square : public Root {
private:
    double c;
public:
    Square(double a_val, double b_val, double c_val);
    ~Square();

    void CalculateRoots() override;
    void Print() override;
};