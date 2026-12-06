#include <iostream>
using namespace std;

int main() {
    int menuOption;
    cout << "Выберите задание (1 или 2): ";
    cin >> menuOption;

    if (menuOption == 1) {
        double ptX, ptY;
        cout << "Введите x: ";
        cin >> ptX;
        cout << "Введите y: ";
        cin >> ptY;

        bool inZone =
            (ptX >= 0) &&
            (ptY >= 0) &&
            (ptX * ptX + ptY * ptY >= 16) &&
            (ptY <= -ptX + 14);

        if (inZone)
            cout << "Точка принадлежит области" << endl;
        else
            cout << "Точка НЕ принадлежит области" << endl;
    } 
    else if (menuOption == 2) {
        int courseNum;
        cout << "Введите номер курса: ";
        cin >> courseNum;

        switch (courseNum) {
            case 1:
                cout << "40 чел." << endl;
                break;
            case 2:
                cout << "60 чел." << endl;
                break;
            case 3:
                cout << "20 чел." << endl;
                break;
            case 4:
                cout << "25 чел." << endl;
                break;
            case 5:
                cout << "30 чел." << endl;
                break;
            default:
                cout << "нет данных" << endl;
                break;
        }
    } 
    else {
        cout << "Неверный выбор" << endl;
    }

    return 0;
}
