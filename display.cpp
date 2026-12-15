#include <iostream>
#include "display.h"
#include <string>

namespace displayCombat{
void attackChoice(){
    std::cout<<"choose attack:\n"
            <<"base attack == 1\n"
            <<"AMajor attack == 2\n"
            <<"CMinor attack == 3\n";
}

void invalidAtk(){
    std::cout<<"invalid option try again";
    displayCombat::attackChoice;
}

}


namespace initialQuantities{
void intro(){
    std::cout<<"welcome to hackneyed\n";
}

void charStats(int maxHealth, int totalMana,int AMajorCost,int CMinorCost){
    std::cout<< "your characters stats\nhealth: " << maxHealth << "\n"
        << "total mana: " << totalMana << "\n" 
        << "spell cost is\n" 
        << "AMajor: " << AMajorCost << "\n" 
        << "CMinor:" << CMinorCost << "\n";
}

}


namespace eventSequences{
void bossIntro(int bossHealth, int bossDmg){
    std::cout<< "beware boss stats\nhealth: " << bossHealth << "\n"
            << "damage: " << bossDmg << "\n";
    displayCombat::attackChoice();
}


void playerDecision(int remainingMana, int remainingBossHealth){
    std::cout<< "remaining mana " << remainingMana << "\n"
            << "boss has " << remainingBossHealth << " healtth remaining \n";
    displayCombat::attackChoice();
}

void bossAttack(std::string entity, int charDmg){
   std::cout<< entity << "attacked doing: " << charDmg << "\n"; 
}

void victory(){
    std::cout<< "boss has been defeated";
}

void defeat(){
    std::cout<< "you have lost";
}

}

