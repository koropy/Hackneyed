#include <iostream>
#include "combat.h"
#include "display.h"

int main(){

int bossDmg{5};
int charDmg{20};
int bossHealth{200};
int charHealth{20};
int totalMana{5};
int spellCost{1};

int charHealthValue = combat::remainingHealth(charHealth,bossDmg);
int charManaValue = combat::remainingMana(totalMana,spellCost);
int bossHealthValue = combat::remainingHealth(bossHealth, charDmg);

display::health("Ano", charHealthValue);
display::dmg("Ano", charDmg);
display::mana(charManaValue);

display::health("Violinist", bossHealthValue);
display::dmg("Violinist", bossDmg);

return 0;
}
