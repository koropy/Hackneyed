#include <iostream>
#include "display.h"
#include <string>

namespace display{
void health(std::string entity, int remainingHealth){
    std::cout<< entity << " remaining health: " << remainingHealth << "\n";
}

void dmg(std::string entity, int charDmg){
    std::cout<< entity << " damage done: " << charDmg << "\n";
}

void mana(int remainingMana){
    std::cout<< " mana remaining: " << remainingMana << "\n";
}
}
