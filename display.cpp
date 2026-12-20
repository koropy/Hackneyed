#include <iostream>
#include "display.h"
#include "conditionals.h"
#include <string_view>

namespace displayCombat{
void attackChoice(){
    std::cout<<"choose attack:\n"
            <<"base attack == 1\n"
            <<"AMajor attack == 2\n"
            <<"CMinor attack == 3\n";
}

void invalidAtk(){
    std::cout<<"invalid option try again\n";
}

void noMana(){
    std::cout<<"not enough mana try again\n";
}

void healthCounter(int characterHealth){
    for (int hP (characterHealth); hP > 0; hP -= 1){
        std::cout<<"#";
}
}

void healthPercent(int maxHealth, int remainingHealth){
    int health{entityHealth::minimumHealth(remainingHealth)};
    int percent{static_cast<int>(static_cast<double>(health)/maxHealth * 100)};
    std::cout<< "(" << percent << "%)\n";
}



}


namespace initialQuantities{
void intro(){
    std::cout<<"welcome to hackneyed\n";
}

void charStats(int maxHealth, int totalMana,int AMajorCost,int CMinorCost){
    std::cout<< "your characters stats\nhealth: ";
    displayCombat::healthCounter(maxHealth);
    displayCombat::healthPercent(maxHealth,maxHealth);
    std::cout<< "total mana: " << totalMana << "\n" 
            << "spell cost is\n" 
            << "AMajor: " << AMajorCost << "\n" 
            << "CMinor:" << CMinorCost << "\n";
}

}


namespace eventSequences{
void bossIntro(int bossHealth, int bossDmg){
    std::cout<< "beware boss stats\nhealth:";
    displayCombat::healthCounter(bossHealth);
    displayCombat::healthPercent(bossHealth,bossHealth);
    std::cout<< "damage: " << bossDmg << "\n";
}

void playerAtkResult(int remainingMana, int remainingBossHealth, int bossMax){
    std::cout<< "remaining mana " << remainingMana << "\n"
        << "boss health:"; 
    displayCombat::healthCounter(remainingBossHealth); 
    displayCombat::healthPercent(bossMax,remainingBossHealth);
}


void playerDecision(int remainingMana, int remainingBossHealth, bool invalidAttack, bool noMana, int bossMax){
    if (invalidAttack){
        displayCombat::invalidAtk();
    }
    else if (noMana){
        displayCombat::noMana();
    }
    else playerAtkResult(remainingMana, remainingBossHealth,bossMax);
}

void bossAttack(std::string_view entity, int charDmg, int anoHealth, int anoMax){
   std::cout<< entity << " attacked doing: " << charDmg << "\nAno Health: ";
   displayCombat::healthCounter(anoHealth);
   displayCombat::healthPercent(anoMax,anoHealth);
}

void victory(){
    std::cout<< "boss has been defeated\n";
}

void defeat(){
    std::cout<< "you have lost\n";
}

}

