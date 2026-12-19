#ifndef display_h
#define display_h
#include <string_view>

namespace displayCombat{
void attackChoice();
void invalidAtk();
void noMana();
void healthCounter(int characterHealth);
void healthPercent(int maxHealth, int remainingHealth);
}


namespace initialQuantities{
void intro();
void charStats(int maxHealth, int totalMana,int AMajorCost,int CMinorCost);
}


namespace eventSequences{
void bossIntro(int bossHealth, int bossDmg);
void playerAtkResult(int remainingMana, int remainingBossHealth,int bossMax);
void playerDecision(int remainingMana, int remainingBossHealth, bool invalidAttack,bool noMana,int bossMax);
void bossAttack(std::string_view entity, int charDmg, int anoHealth,int anoMax);
void victory();
void defeat();
}


#endif