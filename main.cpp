// Командный проект. Группа ПИ-63.
// Команда: Русаков (в. 19, техлид), Колобродов (в. 11), Черников (в. 25), Ткаченко (в. 23).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "rusakov.h"
// #include "chernikov.h"
// #include "kolobrodov.h"
#include "tkachenko.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;
int main() {
	int choice;
	do {
		cout << "\n=== Командный проект: сборник расчётов ===\n";
		// === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
		cout << "1. Вычислить площадь\n";
		cout << "2. Вычислить периметр\n";
		cout << "6. Площадь (Правильного шестиугольника)\n";
		cout << "7. Периметр (Правильного шестиугольника)\n";
		cout << "8. Выход\n";
		cout << "9. Выход\n";
		cout << "10. Выход\n";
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
