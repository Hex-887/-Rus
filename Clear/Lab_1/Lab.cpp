#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int taskNum;
    cout << "Выберите задание (1 или 2): ";
    cin >> taskNum;

    if (taskNum == 1) {
        double valA, valB;

        cout << "Введите a: ";
        cin >> valA;
        cout << "Введите b: ";
        cin >> valB;

        double result = log(pow(valA - valB, 4)) / (4 * pow(valA, 3) * valB);

        cout << "Результат = " << result << endl;
    } 
    else if (taskNum == 2) {
        double posX, posY;

        cout << "Введите x: ";
        cin >> posX;
        cout << "Введите y: ";
        cin >> posY;

        bool isInside = (pow(posX - 2, 2) + pow(posY - 2, 2)) <= 4;

        if (isInside)
            cout << "In area" << endl;
        else
            cout << "Out of area" << endl;
    } 
    else {
        cout << "Неверный выбор" << endl;
    }

    return 0;
}
