#include <iostream>
#include "Header.h"

using namespace std;

void fill_array(int* a, int n) {
	for (int i = 0; i < n; i++) {
		a[i] = rand() % 100;
	}
}

void print_array(int* a, int n) {
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
	cout << endl;
}

void sort_menu(int sort_d) {
	int sort_choice;
	do {
		cout << "Выберите сортировку" << endl;
		cout << "1. Квадратичный выбор" << endl;
		cout << "2. Быстрая сортировка" << endl;
		cout << "3. Парный обмен" << endl;
		cout << "4. Простые вставки" << endl;
		cout << "5. Простой обмен" << endl;
		cout << "6. Пирамидальная сортировка" << endl;
		cout << "7. Выход" << endl;
		cout << "Ответ: ";
		cin >> sort_choice;

		if (sort_choice != 7) {
			cout << "Введите размер массива: ";
			int n;
			cin >> n;

			if (n > 0) {
				int* a = new int[n];
				fill_array(a, n);
				cout << "Исходный массив: ";
				print_array(a, n);

				switch (sort_choice) {
				case 1: {
					if (sort_d == 1) {
						kv_vybor_desc(a, n);
					}
					else {
						kv_vybor_asc(a, n);
					}
					cout << "Отсортированный массив: ";
					print_array(a, n);
					break;
				}
				case 2: {
					if (sort_d == 1) {
						qsort_desc(a, n);
					}
					else {
						qsort_asc(a, n);
					}
					cout << "Отсортированный массив: ";
					print_array(a, n);
					break;
				}
				case 3: {
					if (sort_d == 1) {
						par_obmen_desc(a, n);
					}
					else {
						par_obmen_asc(a, n);
					}
					cout << "Отсортированный массив: ";
					print_array(a, n);
					break;
				}
				case 4: {
					if (sort_d == 1) {
						pr_vst_desc(a, n);
					}
					else {
						pr_vst_asc(a, n);
					}
					cout << "Отсортированный массив: ";
					print_array(a, n);
					break;
				}
				case 5: {
					if (sort_d == 1) {
						pr_obmen_desc(a, n);
					}
					else {
						pr_obmen_asc(a, n);
					}
					cout << "Отсортированный массив: ";
					print_array(a, n);
					break;
				}
				case 6: {
					if (sort_d == 1) {
						pyramid_desc(a, n);
					}
					else {
						pyramid_asc(a, n);
					}
					cout << "Отсортированный массив: ";
					print_array(a, n);
					break;
				}
				default: {
					cout << "Выбранного действия нет." << endl;
					break;
				}
				}

				delete[] a;
			}
			else {
				cout << "Размер массива должен быть больше 0." << endl;
			}
		}
	} while (sort_choice != 7);
}

int main() {
	setlocale(LC_ALL, "rus");
	srand(time(NULL));

	int sort_d;
	do {
		cout << "Выберите направление сортировки:" << endl;
		cout << "1. По убыванию" << endl;
		cout << "2. По возрастанию" << endl;
		cout << "3. Выход" << endl;
		cout << "Ответ: ";
		cin >> sort_d;

		if (sort_d == 1 || sort_d == 2) {
			sort_menu(sort_d);
		}
		else if (sort_d != 3) {
			cout << "Выбранного действия нет." << endl;
		}
	} while (sort_d != 3);

	return 0;
}