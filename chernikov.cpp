#include "chernikov.h"
#include <iostream>
#include <cmath>
using namespace std;

const double G = 9.81;

double potentialEnergy(double& m, double& h) {
    do {
        cout << "Введите массу m (> 0) и высоту h (> 0): ";
        cin >> m >> h;
        if (m <= 0 || h <= 0) {
            cout << "Ошибка: масса и высота должны быть положительными!\n";
        }
    } while (m <= 0 || h <= 0);
    return m * G * h;
}
double heightFromEnergy(double& E, double& m) {
    do {
        cout << "Введите энергию E (> 0) и массу m (> 0): ";
        cin >> E >> m;
        if (E <= 0 || m <= 0) {
            cout << "Ошибка: энергия и масса должны быть положительными!\n";
        }
    } while (E <= 0 || m <= 0);
    return E / (m * G);
}
double massFromEnergy(double& E, double& h) {
    do {
        cout << "Введите энергию E (> 0) и высоту h (> 0): ";
        cin >> E >> h;
        if (E <= 0 || h <= 0) {
            cout << "Ошибка: энергия и высота должны быть положительными!\n";
        }
    } while (E <= 0 || h <= 0);
    return E / (G * h);
}