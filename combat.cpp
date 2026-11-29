#include "combat.h"

namespace combat{
int remainingHealth(int Health, int Dmg){
    return Health - Dmg;
}

int remainingMana(int totalMana, int spellMana){
    return totalMana - spellMana;
}

}

