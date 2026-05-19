// 포션제작소
#pragma once
#include <iostream>
#include <vector>
#include <string>

// 레시피 구조체 
struct PotionRecipe {
    std::string name;
    std::string ingredient1;
    int count1;
    std::string ingredient2;
    int count2;
};

class AlchemyWorkshop {
private:
    std::vector<PotionRecipe> recipes; // vector에 레시피 저장하기

public:
    
    AlchemyWorkshop();  // 생성자 (기본 레시피 저장용)
    
    void showAllRecipes();
    void searchByName(std::string name);
    void searchByIngredient(std::string ingredient);

    // 포션 제작소 메인 루프
    void enterWorkshop();
};