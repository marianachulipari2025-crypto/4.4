#include "Square.h"
#include "Linear.h" 
#include <iostream>
#include <cmath>

using namespace std;

Square::Square(double a_val, double b_val, double c_val) : Root(a_val, b_val), c(c_val) {}

Square::~Square() {}

void Square::CalculateRoots() {
    if (a == 0) {
        Linear temp(b, c);
        cout << "Коефіцієнт a=0. Зведено до лінійного рівняння." << endl;
        temp.CalculateRoots();
        return;
    }

    double D = (b * b) - (4 * a * c);
    if (D > 0) {
        double x1 = (-b + sqrt(D)) / (2 * a);
        double x2 = (-b - sqrt(D)) / (2 * a);
        cout << "Два дійсні корені: x1 = " << x1 << ", x2 = " << x2 << endl;
    }
    else if (D == 0) {
        double x = -b / (2 * a);
        cout << "Один дійсний корінь (кратної 2): x = " << x << endl;
    }
    else {
        cout << "Дійсних коренів немає (Дискримінант < 0)." << endl;
    }
}

void Square::Print() {
    cout << "Квадратне рівняння: " << a << "x^2 + " << b << "x + " << c << " = 0" << endl;
}