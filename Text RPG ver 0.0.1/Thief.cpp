#include "Thief.h"
#include <iostream>
#include <string>

using namespace std;

Thief::Thief(string n, string j, int h, int m, int p, int d)
	:Player(n, "도적", h, m, p, d)
{
	this->power += 40;
	this->maxHp -= 30;
	this->hp = this->maxHp;
}

void Thief::attack()
{
	cout << "* 도적이 급소를 공격합니다." << endl;
}