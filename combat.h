#ifndef combat_h
#define combat_h

namespace baseCombat{
int remainingHealth(int Health, int Dmg);
int baseAttackSelected(int attackChoice);
}

namespace manaCombat{
bool canCast(int totalMana, int spellCost);
int remainingMana(int totalMana, int spellCost);
int spellResults(int dmg, int health);
}

enum class attackSelect{
    baseAttack = 1,
    AMajor = 2,
    CMinor = 3,
};

enum class attackSuccess{
    atkWorks,
    noMana, 
    atkFail,
};


#endif