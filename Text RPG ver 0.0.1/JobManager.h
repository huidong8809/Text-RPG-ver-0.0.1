#ifndef JOBMANAGER_H
#define JOBMANAGER_H

#include <iostream>
#include <string>
#include "Player.h"

using namespace std;

// 함수 선언: 이름과 스탯 배열을 받아 생성된 Player 객체의 주소를 반환함
Player* pickJob(string name, int stat[]);

#endif
