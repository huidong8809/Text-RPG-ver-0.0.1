#include "Barbarian.h"
#include <iostream>
#include <string>

using namespace std;

Barbarian::Barbarian(string n, string j, int h, int m, int p, int d)
	: Player(n, "바바리안", h, m, p, d)
{
	this->maxHp += 30;
	this->defence += 10;
	this->hp = this->maxHp;
}

void Barbarian::attack()
{
	cout << "* 발헬라!" << endl;
}