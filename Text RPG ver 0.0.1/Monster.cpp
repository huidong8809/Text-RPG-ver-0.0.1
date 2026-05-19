#include "Monster.h"
#include "Player.h" 

Monster::Monster(string n, int h, int p, int d, string itemName, int itemPrice)
    : name(n), hp(h), power(p), defence(d), dropItemName(itemName), dropItemPrice(itemPrice)
{
}

void Monster::attack(Player* player) 
{
   
    cout << "\\n[ " << name << " ]의 공격!" << endl;  // 몬스터의 공격 메시지 
}