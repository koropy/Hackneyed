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
characterArchetype ano{ano::name, ano::maxHealth, ano::maxHealth, ano::baseDmg, ano::AMajorDmg, ano::CMinorDmg, 
                    ano::AMajorCost, ano::CMinorCost, ano::totalMana, ano::totalMana};
characterArchetype violinist{violinist::name, violinist::maxHealth, violinist::maxHealth, violinist::baseDmg};

//game introduction
initialQuantities::intro();
initialQuantities::charStats(ano.maxHealth, ano.totalMana, ano.skillTwoCost, ano.skillThreeCost);
eventSequences::bossIntro(violinist.maxHealth, violinist.baseDmg);

//game loop 
while (entityHealth::aliveStatus(ano.remainingHealth) && entityHealth::aliveStatus(violinist.remainingHealth)){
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

attackSuccess atk{attack(choice, violinist.remainingHealth, ano.remainingMana)};
invalidAtk = atk == attackSuccess::atkFail; 
noMana = atk == attackSuccess::noMana;


eventSequences::playerDecision(ano.remainingMana,violinist.remainingHealth,invalidAtk, noMana, violinist::maxHealth);
} while(invalidAtk || noMana);


if (violinist.remainingHealth <= 0){
    eventSequences::victory();
    break;
}

ano.remainingHealth -= violinist.baseDmg;
eventSequences::bossAttack(violinist.name, violinist.baseDmg, ano.remainingHealth, ano.maxHealth);
if (ano.remainingHealth <= 0){
    eventSequences::defeat();
    break;
}

}

return 0;
}

