//lab_4.4.cpp
//<Косило Юля>
// Лабораторна робота №4.4
// «Табуляція функції, заданої графіком»
// Варіант 9

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double x_poch, x_kinec, dx, x, y;

    cout << "Введіть xпоч: ";
    cin >> x_poch;
    cout << "Введіть xкін: ";
    cin >> x_kinec;
    cout << "Введіть dx: ";
    cin >> dx;

    cout << "\n-----------------------------------\n";
    cout << setw(10) << "x" << setw(15) << "f(x)" << endl;
    cout << "-----------------------------------\n";

    for (x = x_poch; x <= x_kinec; x += dx) {
        if (x <= -7)
            y = 0;
        else if (x > -7 && x < -3)
            y = x + 7;
        else if (x >= -3 && x <= -2)
            y = 4;
        else if (x > -2 && x < 2)
            y = x * x;
        else if (x >= 2 && x <= 4)
            y = 4 - x;
        else
            y = 0;

        cout << setw(10) << fixed << setprecision(2) << x
             << setw(15) << fixed << setprecision(2) << y << endl;
    }

    cout << "-----------------------------------\n";
    return 0;
}
