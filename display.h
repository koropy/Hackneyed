#ifndef display_h
#define display_h
#include <string>

namespace display{
void dmg(std::string entity,int charDmg);

void health(std::string entity,int remainingHealth);

void mana(int remainingMana);
}

#endif