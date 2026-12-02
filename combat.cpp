#include "combat.h"
#include <string>


namespace baseCombat{
int remainingHealth(int Health, int Dmg){
    return Health - Dmg;
}

int baseAttackSelected(int attackChoice){
    if (attackChoice == 1){
        return 1;
    }
    else 
    return 0;
}

}


namespace manaCombat{
int spellSelection(int attackChoice){
    if (attackChoice == 2){
        return 2;
    }
    else if (attackChoice == 3){
        return 3;
    }
    else return 0;

}


bool canCast(int totalMana, int spellCost){
    if (totalMana >= spellCost)
        return true;
    else return false;
}

int remainingMana(int totalMana, int spellCost, bool canCast){
    if (canCast == true)
        return totalMana - spellCost;
    else return totalMana;
}

int spellResults(int dmg, int health, bool canCast){
    if (canCast == true)
        return health - dmg;
    else return health;
}
}
