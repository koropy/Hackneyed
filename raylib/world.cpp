#include "raylib.h"
#include "world.h"

namespace screen{
float borders(Rectangle& character){
    if (character.y > GetScreenHeight() - character.height){
        character.y = GetScreenHeight() - character.height;
    }
    if (character.y < 0){
        character.y = 0;
    }
    if (character.x > GetScreenWidth() - character.width){
        character.x = GetScreenWidth() - character.width;
    }
    if (character.x < 0){
        character.x = 0;
    }

    return 0.0f;
}

void properties(){
    InitWindow(2000, 1200, "hackneyed");
    SetTargetFPS(60);
}

}

