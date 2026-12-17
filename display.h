#ifndef display_h
#define display_h
#include <string_view>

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
void playerAtkResult(int remainingMana, int remainingBossHealth);
void playerDecision(int remainingMana, int remainingBossHealth, bool invalidAttack);
void bossAttack(std::string_view entity, int charDmg, int anoHealth);
void victory();
void defeat();
}


#endif