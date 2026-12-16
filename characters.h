#ifndef characters_h
#define characters_h
#include <string_view>


namespace ano{
inline constexpr int maxHealth{20};
inline constexpr int baseDmg{10};
inline constexpr int totalMana{100};

inline constexpr int AMajorDmg{20};
inline constexpr int AMajorCost{40};
inline constexpr int CMinorDmg{10};
inline constexpr int CMinorCost{20};
inline constexpr std::string_view name{"Ano"};
}


namespace violinist{
inline constexpr int maxHealth{200};
inline constexpr int baseDmg{5};
inline constexpr std::string_view name{"Violinist"};

}


#endif 