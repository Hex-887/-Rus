#include <iostream>

using namespace std;

int main() {
    int choice;

    do {
        cout << "\n================ МЕНЮ ЗАДАЧ ================\n";
        cout << "18. Сравнение количества положительных и отрицательных чисел\n";
        cout << "23. Сумма элементов с чётными номерами (до 0)\n";
        cout << "58. Вычисление суммы ряда S\n";
        cout << "0. Выход из программы\n";
        cout << "============================================\n";
        cout << "Введите номер задачи: ";
        cin >> choice;

        switch (choice) {
            case 18: {
                cout << "\n--- Задача 18 ---\n";
                int n;
                cout << "Введите количество чисел n: ";
                cin >> n;

                int pos = 0; // Счётчик положительных
                int neg = 0; // Счётчик отрицательных

                cout << "Введите " << n << " целых чисел:\n";
                for (int i = 0; i < n; ++i) {
                    int num;
                    cin >> num;
                    if (num > 0) {
                        pos++;
                    } else if (num < 0) {
                        neg++;
                    }
                    // Ноль не учитывается ни там, ни там
                }

                if (pos > neg) {
                    cout << "Положительных чисел больше (" << pos << " против " << neg << ").\n";
                } else if (neg > pos) {
                    cout << "Отрицательных чисел больше (" << neg << " против " << pos << ").\n";
                } else {
                    cout << "Положительных и отрицательных чисел поровну (" << pos << ").\n";
                }
                break;
            }

            case 23: {
                cout << "\n--- Задача 23 ---\n";
                int num;
                int index = 1; // Порядковый номер текущего элемента
                int sum = 0;

                cout << "Вводите целые числа (0 для завершения):\n";
                cin >> num;

                while (num != 0) {
                    if (index % 2 == 0) {
                        sum += num;
                    }
                    index++;
                    cin >> num;
                }

                cout << "Сумма элементов с чётными номерами: " << sum << "\n";
                break;
            }

            case 58: {
                cout << "\n--- Задача 58 ---\n";
                double x;
                int m;

                cout << "Введите x: ";
                cin >> x;
                cout << "Введите количество слагаемых m: ";
                cin >> m;

                double term = x; // Первое слагаемое при k = 1
                double sum = term;

                for (int k = 2; k <= m; ++k) {
                    term *= (x * x) / ((2 * k - 2) * (2 * k - 1));
                    sum += term;
                }

                cout << "Сумма S = " << sum << "\n";
                break;
            }

            case 0:
                cout << "Выход из программы...\n";
                break;

            default:
                cout << "Неверный номер задачи. Выберите 18, 23, 58 или 0.\n";
                break;
        }

    } while (choice != 0);

    return 0;
}
