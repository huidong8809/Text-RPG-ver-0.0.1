#ifndef BARBARIAN_H
#define BARBARIAN_H

#include "Player.h"

class Barbarian : public Player
{
public:
	Barbarian(string n, string j, int h, int m, int p, int d); //생성자

	void attack() override; //바바리안만의 고유공격
};                          // void 를 통해 함수가 끝난 뒤에 호출한 곳으로 돌려줄 값이 없다는 뜻 (메세지 출력용이기때문에 void)
// attack() 따로 넘겨줄 데이터 없음
// overrid (player)에 있는 함수를 내입맛대로 재정의 한것이라는 뜻 *덮어쓰기 했다는 뜻!

#endif
