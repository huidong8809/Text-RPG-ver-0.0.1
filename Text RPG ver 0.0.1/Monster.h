#ifndef MONSTER_H
#define MONSTER_H

#include <iostream>
#include <string>

using namespace std;

class Player; // 순환 참조 방지를 위한 선언

class Monster {
private:
    string name;
    int hp;
    int power;
    int defence;
    string dropItemName; // 승리 아이템 이름
    int dropItemPrice;   // 아이템 가치

public:
    Monster(string n, int h, int p, int d, string itemName, int itemPrice);

    // 전투에 필요한 기능들
    void attack(Player* player);

    // Getter & Setter
    int getHP() { return hp; }
    void setHP(int h) { hp = h; }
    int getPower() { return power; }
    int getDefence() { return defence; }
    string getName() { return name; }
    string getDropItem() { return dropItemName; }
    int getItemPrice() { return dropItemPrice; }
};

#endif
