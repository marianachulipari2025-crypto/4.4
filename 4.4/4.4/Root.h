#pragma once

class Root {
protected:
    double a;
    double b;
public:
    Root(double a_val, double b_val);
    virtual ~Root();

    virtual void CalculateRoots() = 0;
    virtual void Print() = 0;
};