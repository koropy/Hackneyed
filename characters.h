#ifndef characters_h
#define characters_h
#include <string_view>


namespace ano{
inline constexpr int maxHealth{4};
inline constexpr int baseDmg{1};
inline constexpr int totalMana{10};

inline constexpr int AMajorDmg{7};
inline constexpr int AMajorCost{4};
inline constexpr int CMinorDmg{5};
inline constexpr int CMinorCost{2};
inline constexpr std::string_view name{"Ano"};

static_assert(CMinorCost <= totalMana);
static_assert(AMajorCost <= totalMana);
static_assert(maxHealth > 0);
}


namespace violinist{
inline constexpr int maxHealth{20};
inline constexpr int baseDmg{1};
inline constexpr std::string_view name{"Violinist"};

static_assert(maxHealth > 0);

}

struct characterArchetype{
std::string_view name{};
int maxHealth{};
int remainingHealth{};
int baseDmg{};
int skillTwoDmg{};
int skillThreeDmg{};
int skillTwoCost{};
int skillThreeCost{};
int totalMana{};
int remainingMana{};
};



#endif 