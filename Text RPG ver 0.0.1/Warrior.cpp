#include "Warrior.h"
#include <iostream>
#include <string>
using namespace std;

Warrior::Warrior(string n, string j, int h, int m, int p, int d)
	:Player(n, "전사", h, m, p, d)
{
	this->power += 10;
	this->defence += 30;
}

void Warrior::attack()
{
	cout << "* 전사가 대검을 휘두릅니다." << endl;
}