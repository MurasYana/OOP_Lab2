#pragma once
#include <string>
#include <string.h>
using namespace std;
class Bankomat
{
private:
	int identNumber;
	int summNow;           //10-1000
	int maxInDay;
	int minInDay; 
public:
	Bankomat init(int identNumber, int moneyNow, int min, int max);
	void read();
	void display();
	int downloadMoney(int summa);
	int whitdrawMoney(int summa);
	string toString();


};

