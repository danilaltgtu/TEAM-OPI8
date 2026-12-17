#include "tkachenko.h"
#include <iostream>
#include <clocale>
using namespace std;

double force(double m, double a) {
    setlocale(LC_ALL, "Russian");
    if (m <= 0) {
        cout << "Ошибка: масса должна быть больше нуля.\n";
        return 0;
    }
    return m * a;
}

double acceleration(double F, double m) {
    setlocale(LC_ALL, "Russian");
    if (m <= 0) {
        cout << "Ошибка: масса должна быть больше нуля.\n";
        return 0;
    }
    return F / m;
}

double mass(double F, double a) {
    setlocale(LC_ALL, "Russian");
    if (a == 0) {
        cout << "Ошибка: ускорение не может быть равно нулю.\n";
        return 0;
    }
    return F / a;
}