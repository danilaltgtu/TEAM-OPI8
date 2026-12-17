#include "chernikov.h"
#include <iostream>
#include <clocale>
#include <cmath>
using namespace std;

const double G = 9.81;

double potentialEnergy(double m, double h) {
        setlocale(LC_ALL, "Russian");
        if (m <= 0 || h <= 0) {
            cout << "Ошибка: масса и высота должны быть положительными!\n";
            return 0;
        }
    return m * G * h;
}
double heightFromEnergy(double E, double m) {
        setlocale(LC_ALL, "Russian");
        if (E <= 0 || m <= 0) {
            cout << "Ошибка: энергия и масса должны быть положительными!\n";
            return 0;
        }
    return E / (m * G);
}
double massFromEnergy(double E, double h) {
        setlocale(LC_ALL, "Russian");
        if (E <= 0 || h <= 0) {
            cout << "Ошибка: энергия и высота должны быть положительными!\n";
            return 0;
        }
    return E / (G * h);
}
