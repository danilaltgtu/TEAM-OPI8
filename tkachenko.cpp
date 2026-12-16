#include "tkachenko.h"
#include <iostream>
using namespace std;

double force(double m, double a) {
    if (m <= 0) {
        cout << "Ошибка: масса должна быть больше нуля.\n";
        return 0;
    }
    return m * a;
}

double acceleration(double F, double m) {
    if (m <= 0) {
        cout << "Ошибка: масса должна быть больше нуля.\n";
        return 0;
    }
    return F / m;
}

double mass(double F, double a) {
    if (a == 0) {
        cout << "Ошибка: ускорение не может быть равно нулю.\n";
        return 0;
    }
    return F / a;
}