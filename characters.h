#ifndef characters_h
#define characters_h
#include <string_view>

namespace failure{
inline constexpr int check{1000};
}

namespace ano{
inline constexpr int maxHealth{20};
inline constexpr int baseDmg{20};
inline constexpr int totalMana{100};

inline constexpr int AMajorDmg{70};
inline constexpr int AMajorCost{40};
inline constexpr int CMinorDmg{50};
inline constexpr int CMinorCost{20};
inline constexpr std::string_view name{"Ano"};

static_assert(CMinorCost <= totalMana);
static_assert(AMajorCost <= totalMana);
static_assert(maxHealth > 0);
}


namespace violinist{
inline constexpr int maxHealth{200};
inline constexpr int baseDmg{5};
inline constexpr std::string_view name{"Violinist"};

static_assert(maxHealth > 0);

}


#endif 