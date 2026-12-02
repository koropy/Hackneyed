#ifndef display_h
#define display_h
#include <string>

namespace display{
void dmg(std::string entity,int charDmg);

void health(std::string entity,int remainingHealth);

void mana(int remainingMana);
}

namespace initialQuantities{
void charStats(int maxHealth, int totalMana,int AMajorCost,int CMinorCost);
void bossStats(int bossHealth, int bossDmg);
void intro();
}

#endif