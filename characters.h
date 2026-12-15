#ifndef characters_h
#define characters_h
#include <string_view>


namespace ano{
constexpr int maxHealth{20};
constexpr int baseDmg{10};
constexpr int totalMana{100};

constexpr int AMajorDmg{20};
constexpr int AMajorCost{40};
constexpr int CMinorDmg{10};
constexpr int CMinorCost{20};
constexpr std::string_view name{"Ano"};
}


namespace violinist{
constexpr int maxHealth{200};
constexpr int baseDmg{5};
constexpr std::string_view name{"Violinist"};

}


#endif 