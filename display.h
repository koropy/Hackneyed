#ifndef display_h
#define display_h
#include <string>

namespace displayCombat{
void attackChoice();
void invalidAtk();
}


namespace initialQuantities{
void intro();
void charStats(int maxHealth, int totalMana,int AMajorCost,int CMinorCost);
}


namespace eventSequences{
void bossIntro(int bossHealth, int bossDmg);
void playerDecision(int remainingMana, int remainingBossHealth);
void bossAttack(std::string entity, int charDmg);
void victory();
void defeat();
}

#endif