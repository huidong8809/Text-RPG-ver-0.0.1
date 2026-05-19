#include "GameManager.h"

int main() {
    GameManager gm;

    gm.initGame();      // 1. 초기 설정
    gm.applyBlessing(); // 2. 축복 선택
    gm.selectJob();     // 3. 직업 선택
    gm.enterTown();     // 4. 메인 게임 루프 진입

    return 0;
}