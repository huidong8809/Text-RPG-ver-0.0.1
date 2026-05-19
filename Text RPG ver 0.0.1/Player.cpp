#include "Player.h"
#include <algorithm>

using namespace std;

Player::Player(string n, string j, int h, int m, int p, int d)
    : name(n), job(j), hp(h), maxHp(h), mp(m), maxMp(m), power(p), defence(d), level(1)
{
}
   


void Player::printPlayerStatus()
{
    cout << "\n========================================" << endl;
    cout << " [ " << name << " ] 상태창" << endl;
    cout << "----------------------------------------" << endl;
    cout << " 직업 : " << job << " | Lv : " << level << endl;
    cout << " HP   : " << hp << " / " << maxHp << endl;
    cout << " MP   : " << mp << " / " << maxMp << endl;
    cout << " 공격력 : " << power << " | 방어력 : " << defence << endl;
    cout << "========================================" << endl;
}

void Player::addItem(string itemName, int price) 
{
    inventory.push_back({ itemName, price }); // 구조체 생성 방식에 따라 수정
    cout << "\n[아이템 획득] " << itemName << "(" << price << "G)을(를) 얻었습니다!" << endl;
}

void Player::showInventory() 
{
    system("cls");
    cout << "\n========= [ " << name << "의 가방 ] =========" << endl;
    if (inventory.empty()) {
        cout << " 가방이 텅 비어 있습니다." << endl;
    }
    else 
    {
        cout << " [ 인벤토리 (" << inventory.size() << "/20) ]" << endl;
        for (size_t i = 0; i < inventory.size(); ++i) {
            cout << " " << i + 1 << ". ";
            inventory[i].printInfo();
            cout << endl;
        }
    }
    cout << "========================================" << endl;
}