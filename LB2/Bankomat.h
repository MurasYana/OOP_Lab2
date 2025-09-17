#pragma once
#include <string>
#include <string.h>
using namespace std;
class Bankomat
{
private:
	int identNumber;       //Ідентифікаційний номер (наприклад 1, 2, 3 ...)
	int summNow;           //10-1000
	int maxInDay;          //Максимальна сума для зняття у день
	int minInDay;          //Мінімальна сума для зняття у день 
public:
	Bankomat init(int identNumber, int moneyNow, int min, int max);  //Метод ініціалізації полів 
	void read();   // метод зчитування даних об'єкта з клавіатури
	void display();   //виведення на екран полів об'єкта
	int downloadMoney(int summa);   //завантаження грошей у банкомат, з вказанням суми
	int whitdrawMoney(int summa);   //Зняття грошей з банкомату, з вказанням суми зняття у дужках
	string toString();   //Виведення на екран суми що залишилася з перетворення у string


};

