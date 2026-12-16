#include <iostream>
#include "combat.h"
#include "display.h"
#include "conditionals.h"
#include "characters.h"


int attack(int atkChoice){
    if (atkChoice == 1){
        return baseCombat::remainingHealth(violinist::maxHealth, ano::baseDmg);
    }
    else if (atkChoice == 2 && manaCombat::canCast(ano::totalMana, ano::AMajorCost)){
        return manaCombat::spellResults(ano::AMajorDmg, violinist::maxHealth);
    }
    else if (atkChoice == 3 && manaCombat::canCast(ano::totalMana, ano::CMinorCost)){
        return manaCombat::spellResults(ano::CMinorDmg, violinist::maxHealth);
    }
    else return 0;
}

bool invalidAttack(int attackReturn){
    return attackReturn == 0;
}


int manaConsumption(int atkChoice){
    if (atkChoice == 1){
        return ano::totalMana;
    }
    else if (atkChoice == 2 && manaCombat::canCast(ano::totalMana, ano::AMajorCost)){
        return manaCombat::remainingMana(ano::totalMana, ano::AMajorCost);
    }
    else if (atkChoice == 3 && manaCombat::canCast(ano::totalMana, ano::CMinorCost)){
        return manaCombat::remainingMana(ano::totalMana, ano::CMinorCost);
    }
    else return ano::totalMana;
}

int main(){
 
initialQuantities::intro();
initialQuantities::charStats(ano::maxHealth, ano::totalMana, ano::AMajorCost, ano::CMinorCost);
eventSequences::bossIntro(violinist::maxHealth, violinist::baseDmg);

int userInput{};
std::cin>> userInput;
int atkChoiceOne{baseCombat::baseAttackSelected(userInput)};
int remainingMana{manaConsumption(atkChoiceOne)};
int reminaingBossHealth{attack(atkChoiceOne)};
int validAtk{invalidAttack(attack(atkChoiceOne))};

eventSequences::playerDecision(remainingMana,reminaingBossHealth,validAtk);




    

return 0;
}

