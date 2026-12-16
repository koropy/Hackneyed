#ifndef combat_h
#define combat_h
#include <string>

#include "combat.h"
#include <string>


namespace baseCombat{
int remainingHealth(int Health, int Dmg);
int baseAttackSelected(int attackChoice);
}

namespace manaCombat{
bool canCast(int totalMana, int spellCost);
int remainingMana(int totalMana, int spellCost);
int spellResults(int dmg, int health);
}


#endif