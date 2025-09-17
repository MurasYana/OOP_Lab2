#include "Bankomat.h"
#include <iostream>
#include <string>
#include <string.h>
using namespace std;
Bankomat Bankomat::init(int identNumber, int moneyNow, int min, int max)
{
    Bankomat tmp;         
    tmp.identNumber = identNumber;      
    if (moneyNow < 0) {                   //перевірка щоб сума у банкоматі була додатня, інакше за замовчуванням сума  = 1000
        tmp.summNow = 1000;
    }
    else {
        tmp.summNow = moneyNow;

    }
    if (min < 10) {                //Мінімальне значення має бути більше 10(номіналу), інакше за замовчуванням min = 10
        tmp.minInDay = 10;
    }
    else {
        tmp.minInDay = min;
    }
    if (max > tmp.summNow) {           //максимальна сума не має перевищувати суму у банкоматі, інаше за замовчуванням max = сумі у банкоматі
        tmp.maxInDay = moneyNow;
    }
    else {
        tmp.maxInDay = max;
    }
    return tmp;
}

void Bankomat::read()
{    //виконуємо ті ж самі перевірки як і в методі init, але з можливістю введення повторно коректних даних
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
    while (minInDay < 10) {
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
{  //виводммо уусі поля на екран
    cout << "Ідентифікаційни номер банкомату - " << identNumber << endl;
    cout << "Сума, яка наявна у банкоматі - " << summNow << endl;
    cout << "Мінімальне значення зняття готівки у день - " << minInDay << endl;
    cout << "Максимальне значення зняття готівки у день - " << maxInDay << endl;
    cout << endl;
}


int Bankomat::downloadMoney(int summa)
{
    cout << "Завантаження грошей у банкомат." << "+" << summa << endl;
    summNow = summNow + summa;
    return summNow;
}

int Bankomat::whitdrawMoney(int summa)
{   //виконується перевірка сума зняття менша за максимум і більша за мінімум.Також має вийти видати номаналом 10-1000 суму, і сума не більша за суму у банкомті
    cout << "Знятття готівки." << endl;
    while (summa > maxInDay || summa < minInDay || (summa % 10 != 0 && summa % 1000 != 0) || summa > summNow) {
        cout << "Значення яке ви хочете зняти не підходить, введіть інше: ";
        cin >> summa;
    }
    summNow = summNow - summa;
    cout << "Ви успішно зняли: " << summa << endl;

    return summNow;
}

string Bankomat::toString()
{
    string tmp;
    tmp = to_string(summNow);
    cout << "Сума грошей, що залишилася у банкоматі: " << tmp << endl;
    cout << endl;

    return tmp;
}


