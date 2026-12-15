#include "conditionals.h"

namespace entityHealth{
    bool aliveStatus(int charHealth){
        if (charHealth > 0){
            return true; 
        }
        else 
            return false;
    }

}

