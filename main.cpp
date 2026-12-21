#include <iostream>
#include "combat.h"
#include "display.h"
#include "conditionals.h"
#include "characters.h"
#include <limits>

namespace {
int attack(int atkChoice, int& updatedHealth, int& updatedMana){
switch (atkChoice){
    case 1:
        updatedHealth = baseCombat::remainingHealth(updatedHealth, ano::baseDmg);
        return 0;
    case 2:
        if (manaCombat::canCast(updatedMana, ano::AMajorCost)){
            updatedHealth = manaCombat::spellResults(ano::AMajorDmg, updatedHealth);
            updatedMana = manaCombat::remainingMana(updatedMana, ano::AMajorCost);
            return 0;
        }
        else return failure::mana;
    case 3:
        if (manaCombat::canCast(updatedMana, ano::CMinorCost)){
            updatedHealth = manaCombat::spellResults(ano::CMinorDmg, updatedHealth);
            updatedMana = manaCombat::remainingMana(updatedMana, ano::CMinorCost);
            return 0;
        }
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



}

int main(){
//game introduction
initialQuantities::intro();
initialQuantities::charStats(ano::maxHealth, ano::totalMana, ano::AMajorCost, ano::CMinorCost);
eventSequences::bossIntro(violinist::maxHealth, violinist::baseDmg);

int anoHealth{ano::maxHealth};
int violinistHealth{violinist::maxHealth};
int totalMana{ano::totalMana};


//game loop 
while (entityHealth::aliveStatus(anoHealth) && entityHealth::aliveStatus(violinistHealth)){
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
int atk = attack(atkChoice, violinistHealth, totalMana);
invalidAtk = invalidAttack(atk);
noMana = manaFail(atk);


eventSequences::playerDecision(totalMana,violinistHealth,invalidAtk, noMana, violinist::maxHealth);
} while(invalidAtk || noMana);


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

