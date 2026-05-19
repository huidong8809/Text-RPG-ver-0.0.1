#ifndef THIEF_H
#define THIEF_H

#include "Player.h"

class Thief : public Player
{
public:
	Thief(string n, string j, int h, int m, int p, int d); //생성자

	void attack() override; //도적만의 고유 공격
};

#endif