#ifndef conditionals_h
#define conditionals_h

namespace entityHealth{
    bool aliveStatus(int charHealth);

    template <typename T>
    T minimumHealth(T remainingHealth){
        return (remainingHealth < 0) ? 0 : remainingHealth;
}

}


#endif