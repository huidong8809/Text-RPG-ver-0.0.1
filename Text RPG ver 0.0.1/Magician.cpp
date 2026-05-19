#include "Magician.h"
#include <iostream>
#include <string>
using namespace std;

Magician::Magician(string n, string j, int h, int m, int p, int d)
	: Player(n, "마법사", h, m, p, d) // : 는 초기화 리스트로 캐릭터가 생성되면서 세팅이 된다 
{
	this->mp += 40; // 위에서 초기화를 해주고 {} 안의 값이 입력이 되는 순서
	this->maxHp -= 20;
	this->hp = maxHp;
}

void Magician::attack()
{
	cout << "* 마법사가 주문을 시전합니다." << endl;
}