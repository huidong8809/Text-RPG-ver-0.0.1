#include "GameManager.h"
#include "JobManager.h"
#include "Battle.h"
#include <iostream>
#include <cstdlib>
#include "Player.h"
#include "AlchemyWorkshop.h"

using namespace std;

GameManager::~GameManager() 
{
    if (player != nullptr) delete player;
}

void GameManager::drawLine() 
{
    cout << "========================================" << endl;
}

void GameManager::initGame() 
{
    drawLine();
    cout << "  [ 희동이의 던전 텍스트 RPG ]  " << endl;
    drawLine();
    cout << "용사의 이름을 입력해주세요 : ";
    cin >> playerName;

    // HP/MP 배분 루프
    while (true) // HP 와 MP 배분 (HP와 MP는 각각 50을 초과하며 합이 200을 넘지않는다)
    {
        system("cls"); // < 루프가 지작하면 화면을 지움
        drawLine();
        cout << " [ HP / MP 능력치 배분 ] " << endl;
        cout << " 현재 사용 가능 포인트 : 200 " << endl;
        cout << " 입력 (ex: 120 80) : ";

        cin >> stats[0] >> stats[1];

        int hpmpTotal = stats[0] + stats[1];

        if (hpmpTotal <= 200 && stats[0] > 50 && stats[1] > 50)
        {
            cout << "\n HP / MP 설정 완료!" << endl;
            system("pause");
            break;
        }
        else
        {
            drawLine();
            cout << "능력치 분배 오류!" << endl;
            if (hpmpTotal > 200) cout << "총합이 200을 초과했습니다! (현재: " << hpmpTotal << ")" << endl;
            if (stats[0] <= 50 || stats[1] <= 50) cout << "각 능력치는 50을 넘어야 합니다!" << endl;

            system("pause"); //유저가 경고 문구를 읽기도전에 사라지는 것 방지!!
        }
    }


    while (true)  // 공격력과 방어력 능력치 배분 부분 (능력치는 합이 100이며 0보다 커야한다)
    {
        system("cls"); // < 루프가 지작하면 화면을 지움
        drawLine();
        cout << " [공격력 / 방어력 능력치 배분] " << endl;
        cout << " 현재 사용 가능 포인트 : 100 " << endl;
        cout << " 입력 (ex: 60 40) : ";

        cin >> stats[2] >> stats[3];

        int total = stats[2] + stats[3];

        if (total <= 100 && stats[2] > 0 && stats[3] > 0)
        {
            cout << "\n   능력치 분배가 완료되었습니다." << endl;
            system("pause");
            break;
        }
        else
        {
            drawLine();
            cout << "능력치 분배 오류!" << endl;
            if (total > 100)
            {
                cout << "총합이 100을 초과했습니다. (현재 합계 : " << total << ")" << endl;
            }
            cout << "다시 분배해주세요." << endl;

            system("pause"); //유저가 경고 문구를 읽기도전에 사라지는 것 방지!!
        }
    }
    system("cls");
    drawLine();
    cout << " [ " << playerName << " ] 의능력치 " << endl;
    drawLine();
    cout << " HP   : " << stats[0] << endl;
    cout << " MP   : " << stats[1] << endl;
    cout << " 공격력 : " << stats[2] << endl;
    cout << " 방어력 : " << stats[3] << endl;
    drawLine();
    cout << "이 능력치로 모험을 시작하겠습니다." << endl; //유저가 작성한 스텟이 뜸
    system("pause");
}

void GameManager::applyBlessing() 
{
    while (true) 
    {
        system("cls");
        drawLine();       
        if (!hasBlessing) 
        {
            cout << " < 모험 시작 전 신의 축복 선택 > " << endl;
            cout << " 1. 체력의 축복 (HP + 50)         2. 마력의 축복(MP + 50)" << endl;
            cout << " 3. 용기의 축복 (공격 + 30)      4. 강철의 축복(방어 + 30)" << endl;
        }
        else {
            cout << " [ 축복 부여 완료 ] " << endl;
        }
        cout << " 5. 능력치 확인  0. 직업 선택으로 이동" << endl;
        drawLine();

        int choice;
        cout << " 선택 : "; cin >> choice;

        if (choice == 0) break;

        switch (choice) 
        {
        case 1: if (!hasBlessing) { stats[0] += 50; hasBlessing = true; } break;
        case 2: if (!hasBlessing) { stats[1] += 50; hasBlessing = true; } break;
        case 3: if (!hasBlessing) { stats[2] += 30; hasBlessing = true; } break;
        case 4: if (!hasBlessing) { stats[3] += 30; hasBlessing = true; } break;
        case 5:
            drawLine();
            cout << " [ " << playerName << " ] 의능력치 " << endl;
            drawLine();
            cout << " HP   : " << stats[0] << endl;
            cout << " MP   : " << stats[1] << endl;
            cout << " 공격력 : " << stats[2] << endl;
            cout << " 방어력 : " << stats[3] << endl;
            drawLine();
            system("pause");
            break;
        }
    }
}

void GameManager::selectJob() 
{
    player = pickJob(playerName, stats);
}

void GameManager::enterTown() 
{
    while (true) 
    {
        system("cls");
        drawLine();
        cout << "     [ 마 을 ]     " << endl;
        drawLine();
        cout << " 1. 던전 입장 (사냥)" << endl;
        cout << " 2. 가방 확인 (인벤토리)" << endl;
        cout << " 3. 포션 제작소 " << endl;
        cout << " 4. 내 상태 보기 " << endl;
        cout << " 0. 게임 종료 " << endl;
        drawLine();
        cout << " 무엇을 하시겠습니까? : ";

        int choice;
        cin >> choice;

        if (choice == 0) break;

        switch (choice) 
        {
        case 1: startBattle(player); break;
        case 2: player->showInventory(); system("pause"); break;
        case 3: workshop.enterWorkshop(); break;
        case 4: player->printPlayerStatus(); system("pause"); break;
        }
    }
}