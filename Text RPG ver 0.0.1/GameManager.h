#ifndef GAMEMANAGER_H
#define GAMEMANAGER_H

#include <string>
#include "Player.h"
#include "AlchemyWorkshop.h"

class GameManager {
private:
    std::string playerName;
    int stats[4]; // 0:HP, 1:MP, 2:Power, 3:Defence
    int hpPotion = 5;
    int mpPotion = 5;
    bool hasBlessing = false;
    Player* player = nullptr;

    AlchemyWorkshop workshop;

    void drawLine();

public:
    GameManager() : stats{ 0, 0, 0, 0 } {}
    ~GameManager();

    void initGame();      // 이름 및 스탯 배분
    void applyBlessing(); // 축복 루프
    void selectJob();     // 전직
    void enterTown();     // 메인 루프
};

#endif
