#include "Linear.h"
#include <iostream>

using namespace std;

Linear::Linear(double a_val, double b_val) : Root(a_val, b_val) {}

Linear::~Linear() {}

void Linear::CalculateRoots() {
    if (a == 0) {
        if (b == 0) cout << "Рівняння має безліч коренів." << endl;
        else cout << "Рівняння не має коренів." << endl;
    }
    else {
        double x = -b / a;
        cout << "Корінь лінійного рівняння: x = " << x << endl;
    }
}

void Linear::Print() {
    cout << "Лінійне рівняння: " << a << "x + " << b << " = 0" << endl;
}