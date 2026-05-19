#ifndef WARRIOR_H
#define WARRIOR_H

#include "Player.h"

class Warrior : public Player
{
public:
	Warrior(string n, string j, int h, int m, int p, int d); //생성자

	void attack() override; //전사만의 고유공격
};

#endif
