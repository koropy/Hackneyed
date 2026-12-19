#include <iostream>
#include "combat.h"
#include "display.h"
#include "conditionals.h"
#include "characters.h"
#include <limits>

namespace {
int attack(int atkChoice, int updatedHealth, int updatedMana){
switch (atkChoice){
    case 1:
        return baseCombat::remainingHealth(updatedHealth, ano::baseDmg);
    case 2:
        if (manaCombat::canCast(updatedMana, ano::AMajorCost))
            return manaCombat::spellResults(ano::AMajorDmg, updatedHealth);
            else return failure::mana;
    case 3:
        if (manaCombat::canCast(updatedMana, ano::CMinorCost))
            return manaCombat::spellResults(ano::CMinorDmg, updatedHealth);
        else return failure::mana;
    default:
        break;
}
return failure::check;
}

bool invalidAttack(int attackReturn){
    return attackReturn == failure::check;
}

bool manaFail(int attackReturn){
    return attackReturn == failure::mana;
};

int manaConsumption(int atkChoice, int updatedMana){
    switch(atkChoice){
        case 1: 
            return updatedMana;
        case 2: 
            if (manaCombat::canCast(updatedMana,ano::AMajorCost))
                return manaCombat::remainingMana(updatedMana, ano::AMajorCost);
            break;
        case 3: 
            if (manaCombat::canCast(updatedMana, ano::CMinorCost))
                return manaCombat::remainingMana(updatedMana, ano::CMinorCost);
            break;
        default:
            break;
    }
return updatedMana;
}
}

int main(){
//game introduction
initialQuantities::intro();
initialQuantities::charStats(ano::maxHealth, ano::totalMana, ano::AMajorCost, ano::CMinorCost);
eventSequences::bossIntro(violinist::maxHealth, violinist::baseDmg);

int anoHealth{ano::maxHealth};
int violinistHealth{violinist::maxHealth};
int totalMana{ano::totalMana};
int updatedMana{};

//game loop 
while (entityHealth::aliveStatus(anoHealth) && entityHealth::aliveStatus(violinistHealth)){
int dmgDone{};
bool invalidAtk{}; 
bool noMana{};

do {
// player attack selection
displayCombat::attackChoice();

int userInput{};
std::cin>> userInput;
if (std::cin.eof()) {
    return 0;              
}
if (!std::cin){
    std::cin.clear();
}  
std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); 

int atkChoice{baseCombat::baseAttackSelected(userInput)};
updatedMana = manaConsumption(atkChoice,totalMana);
dmgDone = attack(atkChoice, violinistHealth, totalMana);
invalidAtk = invalidAttack(dmgDone);
noMana = manaFail(dmgDone);


eventSequences::playerDecision(updatedMana,dmgDone,invalidAtk, noMana, violinist::maxHealth);
} while(invalidAtk || noMana);

totalMana = updatedMana;
violinistHealth = dmgDone;
if (violinistHealth <= 0){
    eventSequences::victory();
    break;
}

anoHealth -= violinist::baseDmg;
eventSequences::bossAttack(violinist::name, violinist::baseDmg, anoHealth, ano::maxHealth);
if (anoHealth <= 0){
    eventSequences::defeat();
    break;
}

}



    

return 0;
}

