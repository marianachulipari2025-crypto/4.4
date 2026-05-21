#include <iostream>
#include <typeinfo>
#include "Linear.h"
#include "Square.h"

using namespace std;

void DemonstrateVirtualCall(Root& rootRef) {
    cout << "\n--- ¬иклик через посиланн€ на базовий клас ---" << endl;
    cout << "—правжн≥й тип об'Їкта: " << typeid(rootRef).name() << endl;
    rootRef.Print();
    rootRef.CalculateRoots();
    cout << "----------------------------------------------" << endl;
}

int main() {
    setlocale(LC_ALL, "Ukrainian");

    double a, b, c;

    cout << "=== Ћ≥н≥йне р≥вн€нн€ (ax + b = 0) ===" << endl;
    cout << "¬вед≥ть коеф≥ц≥Їнт a: ";
    cin >> a;
    cout << "¬вед≥ть коеф≥ц≥Їнт b: ";
    cin >> b;
    Linear eq1(a, b);

    cout << "\n===  вадратне р≥вн€нн€ 1 (ax^2 + bx + c = 0) ===" << endl;
    cout << "¬вед≥ть коеф≥ц≥Їнт a: ";
    cin >> a;
    cout << "¬вед≥ть коеф≥ц≥Їнт b: ";
    cin >> b;
    cout << "¬вед≥ть коеф≥ц≥Їнт c: ";
    cin >> c;
    Square eq2(a, b, c);

    cout << "\n===  вадратне р≥вн€нн€ 2 (ax^2 + bx + c = 0) ===" << endl;
    cout << "–екомендую тут ввести a = 0 дл€ перев≥рки лог≥ки програми :)" << endl;
    cout << "¬вед≥ть коеф≥ц≥Їнт a: ";
    cin >> a;
    cout << "¬вед≥ть коеф≥ц≥Їнт b: ";
    cin >> b;
    cout << "¬вед≥ть коеф≥ц≥Їнт c: ";
    cin >> c;
    Square eq3(a, b, c);

    const int SIZE = 3;
    Root* equations[SIZE];
    equations[0] = &eq1;
    equations[1] = &eq2;
    equations[2] = &eq3;

    cout << "\n============================================" << endl;
    cout << "=== ƒемонстрац≥€ через масив вказ≥вник≥в ===" << endl;
    cout << "============================================" << endl;

    for (int i = 0; i < SIZE; ++i) {
        cout << "\nќб'Їкт " << i + 1 << ":" << endl;
        cout << "“ип: " << typeid(*equations[i]).name() << endl;
        equations[i]->Print();
        equations[i]->CalculateRoots();
    }

    DemonstrateVirtualCall(eq1);
    DemonstrateVirtualCall(eq2);

    return 0;
}