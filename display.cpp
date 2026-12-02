#include <iostream>
#include "display.h"
#include <string>

namespace display{
void health(std::string entity, int remainingHealth){
    std::cout<< entity << " remaining health: " << remainingHealth << "\n";
}

void dmg(std::string entity, int charDmg){
    std::cout<< entity << " damage done: " << charDmg << "\n";
}

void mana(int remainingMana){
    std::cout<< "Mana remaining: " << remainingMana << "\n";
}

}



namespace initialQuantities{
void intro(){
    std::cout<<"welcom to hackneyed\n";
}

void charStats(int maxHealth, int totalMana,int AMajorCost,int CMinorCost){
    std::cout<< "your characters stats\nhealth: " << maxHealth << "\n"
        << "total mana: " << totalMana << "\n" 
        << "spell cost is\n" 
        << "AMajor: " << AMajorCost << "\n" 
        << "CMinor:" << CMinorCost << "\n";

}

void bossStats(int bossHealth, int bossDmg){
    std::cout<< "beware boss stats\nhealth: " << bossHealth << "\n"
            << "damage: " << bossDmg << "\n";
}

}