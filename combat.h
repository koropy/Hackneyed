#ifndef combat_h
#define combat_h
#include <string>

namespace combat{
int remainingHealth(int Health, int Dmg);
}

namespace manaCombat{
bool canCast(int totalMana, int spellCost);
int remainingMana(int totalMana, int spellCost, bool canCast);
int spellResults(int dmg, int health, bool canCast);
}

#endif