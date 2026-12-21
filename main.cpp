#include <iostream>
#include "combat.h"
#include "display.h"
#include "conditionals.h"
#include "characters.h"
#include <limits>

namespace {
attackSuccess attack(attackSelect choice, int& updatedHealth, int& updatedMana){
switch (choice){
    case attackSelect::baseAttack:
        updatedHealth = baseCombat::remainingHealth(updatedHealth, ano::baseDmg);
        return attackSuccess::atkWorks;
    case attackSelect::AMajor:
        if (manaCombat::canCast(updatedMana, ano::AMajorCost)){
            updatedHealth = manaCombat::spellResults(ano::AMajorDmg, updatedHealth);
            updatedMana = manaCombat::remainingMana(updatedMana, ano::AMajorCost);
            return attackSuccess::atkWorks;
        }
        else return attackSuccess::noMana;
    case attackSelect::CMinor:
        if (manaCombat::canCast(updatedMana, ano::CMinorCost)){
            updatedHealth = manaCombat::spellResults(ano::CMinorDmg, updatedHealth);
            updatedMana = manaCombat::remainingMana(updatedMana, ano::CMinorCost);
            return attackSuccess::atkWorks;
        }
        else return attackSuccess::noMana;
    default:
        break;
}
return attackSuccess::atkFail;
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


//game loop 
while (entityHealth::aliveStatus(anoHealth) && entityHealth::aliveStatus(violinistHealth)){
bool invalidAtk{};
bool noMana{};
do {
// player attack selection
displayCombat::attackChoice();

int userInput{};
std::cin>> userInput;
int atkChoice{baseCombat::baseAttackSelected(userInput)};
attackSelect choice{static_cast<attackSelect>(atkChoice)};
if (std::cin.eof()) {
    return 0;              
}
if (!std::cin){
    std::cin.clear();
}  
std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); 

attackSuccess atk{attack(choice, violinistHealth, totalMana)};
invalidAtk = atk == attackSuccess::atkFail; 
noMana = atk == attackSuccess::noMana;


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

