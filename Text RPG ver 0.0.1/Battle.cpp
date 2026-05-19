#include "Battle.h"
#include <iostream>
#include <cstdlib> 
#include <ctime>   
#include "Player.h"
#include "Monster.h"

using namespace std;

void startBattle(Player* player)
{
    system("cls");

    // 랜덤 시드 작동
    static bool seeded = false;
    if (!seeded) {
        srand(static_cast<unsigned int>(time(NULL)));
        seeded = true;
    }

    // 반반 확률로 슬라임 또는 고블린 생성
    Monster* monster = nullptr;
    int randomType = rand() % 2; // 0 또는 1을 무작위로 뽑음

    if (randomType == 0) {
        // 0이 나오면 슬라임 
        monster = new Monster("슬라임", 50, 15, 5, "슬라임의 젤리", 100);
    }
    else {
        // 1이 나오면 고블린 
        monster = new Monster("고블린", 85, 22, 8, "고블린의 이빨", 250);
    }
   
    
    // 전투 루프 
    while (player->getHP() > 0 && monster->getHP() > 0) {
        system("cls");
        cout << "------ [ 전투 중 ] ------" << endl;
        cout << " " << player->getName() << " HP: " << player->getHP() << endl;
        cout << " " << monster->getName() << " HP: " << monster->getHP() << endl;
        cout << "-------------------------" << endl;

        // 플레이어 턴
        player->attack(); // 공격 메시지 출력 
        int pDamage = player->getPower() - monster->getDefence();
        if (pDamage <= 0) pDamage = 1; // 최소 데미지 1

        monster->setHP(monster->getHP() - pDamage);
        cout << monster->getName() << "에게 " << pDamage << " 데미지!" << endl;

        if (monster->getHP() <= 0) break; // 몬스터 사망 시 탈출

        // 몬스터 턴
        cout << "\n " << monster->getName() << "의 반격!" << endl;
        int mDamage = monster->getPower() - player->getDefence();
        if (mDamage <= 0) mDamage = 1;

        player->setHP(player->getHP() - mDamage);
        cout << player->getName() << "에게 " << mDamage << " 데미지!" << endl;

        system("pause");
    }

    // 결과 처리
    if (player->getHP() > 0) 
    {
        cout << "\n ★ 전투 승리!" << endl;
        cout << " -> " << monster->getDropItem() << "(" << monster->getItemPrice() << "G) 획득!" << endl;

        // 가방에 아이템 추가 (Player 클래스의 addItem 호출)
        player->addItem(monster->getDropItem(), monster->getItemPrice());
        
    }
    else 
    {
        cout << "\n [패배] 호흡이 점점 옅어진다..." << endl;
    }

    delete monster; // 메모리 해제
    system("pause");
}