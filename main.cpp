// Командный проект. Группа ПИ-63.
// Команда: Русаков (в. 19, техлид), Колобродов (в. 11), Черников (в. 25), Ткаченко (в. 23).
#include <iostream>
#include <clocale>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "rusakov.h"
#include "chernikov.h"
#include "kolobrodov.h"
#include "tkachenko.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;
int main() {
	setlocale(LC_ALL, "Russian");
	int choice;
	double a, b, m, h, E, F;
	do {
		cout << "\n=== Командный проект: сборник расчётов ===\n";
		// === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
		cout << "1. Вычислить площадь (Фигура эллипс)\n";
		cout << "2. Вычислить периметр (Фигура эллипс)\n";
		cout << "3. Потенциальная энергия (E = m * g * h)\n";
		cout << "4. Высота через энергию (h = E / (m * g))\n";
		cout << "5. Масса через энергию (m = E / (g * h))\n";
		cout << "6. Площадь (Фигура шестиугольник)\n";
		cout << "7. Периметр (Фигура шестиугольник)\n";
		cout << "8. Найти силу (F = m * a)\n";
		cout << "9. Найти ускорение (a = F / m)\n";
		cout << "10. Найти массу (m = F / a)\n";
		// === КОНЕЦ БЛОКА МЕНЮ ===
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
			// === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
		case 1:
			cout << "Введите полуось a: "; cin >> a;
			cout << "Введите полуось b: "; cin >> b;
			cout << "Площадь = " << ellipseArea(a, b) << endl;
			break;
		case 2:
			cout << "Введите полуось a: "; cin >> a;
			cout << "Введите полуось b: "; cin >> b;
			cout << "Периметр = " << ellipsePerimeter(a, b) << endl;
			break;
		case 3:
			cout << "Введите массу m (> 0): "; cin >> m;
			cout << "Введите высоту h (> 0): "; cin >> h;
            cout << "Потенциальная энергия E = " << potentialEnergy(m, h) << endl;
            break;
        case 4:
			cout << "Введите энергию E (> 0): "; cin >> E;
			cout << "Введите массу m (> 0): "; cin >> m;
            cout << "Высота через энергию h = " << heightFromEnergy(E, m) << endl;
            break;
        case 5:
			cout << "Введите энергию E (> 0): "; cin >> E;
			cout << "Введите высоту h (> 0): "; cin >> h;
            cout << "Mасса через энергию m = " << massFromEnergy(E, h) << endl;
            break;
		case 6:
			cout << "Введите сторону a: ";
			cin >> a;
			cout << "Площадь = " << hexagonArea(a) << " кв. ед.\n";
			break;
		case 7:
			cout << "Введите сторону a: ";
			cin >> a;
			cout << "Периметр = " << hexagonPerimeter(a) << " ед.\n";
			break;
		case 8:
			cout << "Введите массу m (кг) и ускорение a (м/с^2): ";
			cin >> m >> a;
			cout << "Сила F = " << force(m, a) << " Н\n";
			break;
		case 9:
			cout << "Введите силу F (Н) и массу m (кг): ";
			cin >> F >> m;
			cout << "Ускорение a = " << acceleration(F, m) << " м/с^2\n";
			break;

		case 10:
			cout << "Введите силу F (Н) и ускорение a (м/с^2): ";
			cin >> F >> a;
			cout << "Масса m = " << mass(F, a) << " кг\n";
			break;
			// === КОНЕЦ БЛОКА ОБРАБОТКИ ===
		case 0:
			cout << "Работа завершена.\n";
			break;
		default:
			cout << "Такого пункта нет.\n";
		}
	} while (choice != 0);
	return 0;
}
