#include "combat.h"
#include <string>


namespace baseCombat{
int remainingHealth(int Health, int Dmg){
    return Health - Dmg;
}

int baseAttackSelected(int attackChoice){
    return (attackChoice == 1 ||attackChoice == 2||attackChoice == 3) ?attackChoice:0;
}
}

namespace manaCombat{
bool canCast(int totalMana, int spellCost){
    return (totalMana >= spellCost);
}


int remainingMana(int totalMana, int spellCost){
    return totalMana - spellCost;
}

int spellResults(int dmg, int health){
    return health - dmg;
}
}

