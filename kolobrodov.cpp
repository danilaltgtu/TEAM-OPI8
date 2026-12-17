#include "kolobrodov.h"
#include <cmath>
#include <clocale>
#include <iostream>
using namespace std;
// Площадь правильного шестиугольника со стороной a
double hexagonArea(double a) {
    setlocale(LC_ALL, "Russian");
    if (a <= 0) {
        cout << "Ошибка: сторона должна быть положительным числом.\n";
        return 0.0;
    }
    return (3.0 * sqrt(3.0) / 2.0) * a * a;
}

// Периметр правильного шестиугольника со стороной a
double hexagonPerimeter(double a) {
    setlocale(LC_ALL, "Russian");
    if (a <= 0) {
        cout << "Ошибка: сторона должна быть положительным числом.\n";
        return 0.0;
    }
    return 6.0 * a;
}
