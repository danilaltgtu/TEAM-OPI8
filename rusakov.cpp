#include "rusakov.h"
#include <cmath>
#include <clocale>
#include <iostream>
using namespace std;

const double PI = 3.14159265358979323846;
// Площадь эллипса: S = pi * a * b
double ellipseArea(double a, double b) {
    setlocale(LC_ALL, "Russian");
    if (a <= 0 || b <= 0) {
        cout << "Ошибка: полуоси должны быть положительными!\n";
        return 0;
    }
    return PI * a * b;
}
// Периметр эллипса (формула Рамануджана): P = pi * (3(a+b) - sqrt((3a+b)(a+3b)))
double ellipsePerimeter(double a, double b) {
    setlocale(LC_ALL, "Russian");
    if (a <= 0 || b <= 0) {
        cout << "Ошибка: полуоси должны быть положительными!\n";
        return 0;
    }
    return PI * (3 * (a + b) - sqrt((3 * a + b) * (a + 3 * b)));
}
