#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Item 
{
    string name;
    int price;

    void printInfo() const 
    {
        cout << name << " (" << price << "G)";
    }
};

class Player 
{
protected:
    string name;
    string job;
    int level;
    int hp, maxHp;
    int mp, maxMp;
    int power;
    int defence;
    vector<Item> inventory;

public:
    Player(string n, string j, int h, int m, int p, int d);
    virtual ~Player() {}

    virtual void attack() = 0;
   
    void printPlayerStatus();
    void showInventory();
    void addItem(string itemName, int price);

    int getHP() const { return hp; }
    void setHP(int h) { hp = h; }
    int getPower() const { return power; }
    int getDefence() const { return defence; }
    string getName() const { return name; }
};

#endif
