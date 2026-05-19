

#include "JobManager.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Barbarian.h"

Player* pickJob(string name, int stat[])
{
    Player* player = nullptr;

    // 제대로 된 직업을 고를 때까지 무한 반복
    while (player == nullptr) 
    {
        system("cls");
        cout << "========================================" << endl;
        cout << "           [ 직 업 선 택 ]            " << endl;
        cout << "========================================" << endl;
        cout << " 1. 전사 (Warrior)" << endl;
        cout << " 2. 마법사 (Magician)" << endl;
        cout << " 3. 도적 (Thief)" << endl;
        cout << " 4. 바바리안 (Barbarian)" << endl;
        cout << "========================================" << endl;
        cout << " 당신의 운명을 선택하세요 : ";

        int choice;
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\n[알림] 전사를 선택하셨습니다." << endl;
            player = new Warrior(name, "전사", stat[0], stat[1], stat[2], stat[3]);
            break;
        case 2:
            cout << "\n[알림] 마법사를 선택하셨습니다." << endl;
            player = new Magician(name, "마법사", stat[0], stat[1], stat[2], stat[3]);
            break;
        case 3:
            cout << "\n[알림] 도적을 선택하셨습니다." << endl;
            player = new Thief(name, "도적", stat[0], stat[1], stat[2], stat[3]);
            break;
        case 4:
            cout << "\n[알림] 발헬라!! " << endl;
            player = new Barbarian(name, "바바리안", stat[0], stat[1], stat[2], stat[3]);
            break;
        default:
            cout << "\n[오류] 잘못된 선택입니다! 1~4번 사이의 번호를 입력해주세요." << endl;
            system("pause");
            // player가 여전히 nullptr이므로 while문이 다시 실행됨
            break;
        }
    }

    system("pause");
    return player; // 드디어 결정된 player 객체를 리턴!
}