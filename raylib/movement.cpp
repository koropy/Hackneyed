#include "raylib.h"
#include "movement.h"

int movement(Rectangle& character){
    if (IsKeyDown(KEY_D)){
        character.x += 10.0f;
    }

    if(IsKeyDown(KEY_A)){
        character.x -= 10.0f;
    }

    if(IsKeyDown(KEY_W)){
        character.y -= 10.0f;
    }

    if(IsKeyDown(KEY_S)){
        character.y += 10.0f;
    }

    return 0;
}


