#pragma once
#include "Root.h"

class Linear : public Root {
public:
    Linear(double a_val, double b_val);
    ~Linear();

    void CalculateRoots() override;
    void Print() override;
};