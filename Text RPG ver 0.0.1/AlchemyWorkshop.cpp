#include "AlchemyWorkshop.h"
#include <cstdlib> 

using namespace std;

// 생성자
AlchemyWorkshop::AlchemyWorkshop()
{
    recipes.push_back({ "HP포션", "허브", 1, "맑은물", 1 });      //recipes 이라는 동적배열에 push_back 함수를 사용해서 레시피를 넣음
    recipes.push_back({ "스태미나포션", "허브", 1, "베리", 1 });
}

// 전체 레시피 출력
void AlchemyWorkshop::showAllRecipes()
{
    system("cls");
    cout << "=== 전체 레시피 목록 ===" << endl;
    for (const auto& recipe : recipes) 
    {
        cout << "-> " << recipe.name << ": "
            << recipe.ingredient1 << " x" << recipe.count1 << ", "
            << recipe.ingredient2 << " x" << recipe.count2 << endl;
    }
    cout << "=========================" << endl;
    system("pause");
}

// 이름으로 검색
void AlchemyWorkshop::searchByName(string name)
{
    system("cls");
    cout << "=== 이름 검색 결과 ===" << endl;

    bool found = false;
    for (const auto& recipe : recipes) {
        if (recipe.name == name) //일치해야만 나오도록 ==
        {
            cout << "-> " << recipe.name << ": "
                << recipe.ingredient1 << " x" << recipe.count1 << ", "
                << recipe.ingredient2 << " x" << recipe.count2 << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "'" << name << "' 포션을 찾을 수 없습니다." << endl;
    }
    cout << "=========================" << endl;
    system("pause");
}

// 재료로 검색
void AlchemyWorkshop::searchByIngredient(string ingredient)
{
    system("cls");
    cout << "=== 재료 검색 결과 [" << ingredient << "] ===" << endl;

    int matchCount = 0; //포션 개수 세는 용도
    for (const auto& recipe : recipes) {
        if (recipe.ingredient1.find(ingredient) != string::npos ||    // 연산자를 사용해 재료가 1인지 2인지 확인 (|| = or 연산자) 
            recipe.ingredient2.find(ingredient) != string::npos)     // .find(ingredient) != string::npos 재료이름안에 입력한 글자가 있는지 검사
        {
            cout << "-> " << recipe.name << " ("
                << recipe.ingredient1 << " x" << recipe.count1 << ", "
                << recipe.ingredient2 << " x" << recipe.count2 << ")" << endl;
            matchCount++; //조건에 맞는걸 찾으면 카운트를 하나씩 올림
        }
    }
    cout << "-------------------------" << endl;
    cout << "총 " << matchCount << "개의 레시피를 찾았습니다." << endl;
    cout << "=========================" << endl;
    system("pause");
}

// 포션 제작소 메인 루프
void AlchemyWorkshop::enterWorkshop()
{
    int choice = -1;
    while (choice != 0)
    {
        system("cls");
        cout << "\n=== 포션 제작소 ===" << endl;
        cout << "1. 전체 레시피 보기" << endl;
        cout << "2. 포션 이름으로 검색" << endl;
        cout << "3. 재료로 검색" << endl;
        cout << "0. 돌아가기" << endl;
        cout << "\n선택: ";
        cin >> choice;

        if (choice == 0) break;

        switch (choice)
        {
        case 1:
            showAllRecipes();
            break;

        case 2:
        {
            string searchName;
            cout << "검색할 포션 이름: ";
            cin >> searchName;
            searchByName(searchName);
            break;
        }

        case 3:
        {
            string searchIngredient;
            cout << "검색할 재료: ";
            cin >> searchIngredient;
            searchByIngredient(searchIngredient);
            break;
        }

        default:
            cout << "잘못된 선택입니다. 다시 시도하세요." << endl;
            system("pause");
            break;
        }
    }
}