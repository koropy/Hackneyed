#include <iostream>
#include "combat.h"
#include "display.h"
#include "conditionals.h"
#include "characters.h"

int main(){
 
initialQuantities::intro();
initialQuantities::charStats(ano::maxHealth, ano::totalMana, ano::AMajorCost, ano::CMinorCost);
initialQuantities::bossStats(violinist::health, violinist::baseDmg);




return 0;
}
