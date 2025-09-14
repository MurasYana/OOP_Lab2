#include "Bankomat.h"
#include <iostream>
#include <string>
#include <string.h>
using namespace std;
Bankomat Bankomat::init(int identNumber, int moneyNow, int min, int max)
{
    Bankomat tmp;
    tmp.identNumber = identNumber;
    if (moneyNow < 0) {
        tmp.summNow = 1000;
    }
    else {
        tmp.summNow = moneyNow;

    }
    if (min < 10) {
        tmp.minInDay = 10;
    }
    else {
        tmp.minInDay = min;
    }
    if (max > tmp.summNow) {
        tmp.maxInDay = moneyNow;
    }
    else {
        tmp.maxInDay = max;
    }
    return tmp;
}

void Bankomat::read()
{
    cout << "Введіть ідентифікаційний номер банкомату: ";
    cin >> identNumber;
    cout << "Введіть суму,яка зараз знаходиться у банкоматі:";
    cin >> summNow;
    while (summNow < 0) {
        cout << "Некоректне значення! Введіть інше значення: ";
        cin >> summNow;
    }
    cout << "Введіть мінімальне значення зняття готівки з банкомату: ";
    cin >> minInDay;
    while (minInDay < 0) {
        cout << "Некоректне значення! Введіть інше значення: ";
        cin >> minInDay;
    }    
    cout << "Введіть максимальне значення зняття готівки з банкомату: ";
    cin >> maxInDay;
    while (maxInDay > summNow) {
        cout << "Некоректне значення! Введіть інше значення: ";
        cin >> maxInDay;
    }
    cout << endl;

}

void Bankomat::display()
{
    cout << "Ідентифікаційни номер банкомату - " << identNumber << endl;
    cout << "Сума, яка наявна у банкоматі - " << summNow << endl;
    cout << "Мінімальне значення зняття готівки у день - " << minInDay << endl;
    cout << "Максимальне значення зняття готівки у день - " << maxInDay << endl;
    cout << endl;
}


int Bankomat::downloadMoney(int summa)
{
    cout << "Завантаження грошей у банкомат." << "+" << summa << endl;
    this->summNow = this->summNow + summa;
    return summNow;
}

int Bankomat::whitdrawMoney(int summa)
{
    cout << "Знятття готівки." << endl;
    while (summa > this->maxInDay || summa < this->minInDay || (summa % 10 != 0 && summa % 1000 != 0) || summa > this->summNow) {
        cout << "Значення яке ви хочете зняти не підходить, введіть інше: ";
        cin >> summa;
    }
    this->summNow = this->summNow - summa;
    cout << "Ви успішно зняли: " << summa << endl;

    return summNow;
}

string Bankomat::toString()
{
    string tmp;
    tmp = to_string(this->summNow);
    cout << "Сума грошей, що залишилася у банкоматі: " << tmp << endl;
    cout << endl;

    return tmp;
}


