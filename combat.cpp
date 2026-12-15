#include "combat.h"
#include <string>


namespace baseCombat{
int remainingHealth(int Health, int Dmg){
    return Health - Dmg;
}

int baseAttackSelected(int attackChoice){
    if (attackChoice == 1)
        return 1;
    else if (attackChoice == 2)
        return 2;
    else if (attackChoice == 3)
        return 3;
    else 
    return 0;
}


}


namespace manaCombat{
bool canCast(int totalMana, int spellCost){
    if (totalMana >= spellCost)
        return true;
    else return false;
}


int remainingMana(int totalMana, int spellCost){
    return totalMana - spellCost;
}

int spellResults(int dmg, int health){
    return health - dmg;
}
}


