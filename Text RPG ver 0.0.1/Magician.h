#ifndef MAGICIAN_H
#define MAGICIAN_H

#include "Player.h"

class Magician : public Player
{
public:
	Magician(string n, string j, int h, int m, int p, int d); //생성자

	void attack() override; //마법사 만의 고유공격
};

#endif