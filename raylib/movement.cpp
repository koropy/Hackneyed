#include "raylib.h"
#include "movement.h"

namespace movement{
void basics(Rectangle& character){
    if (IsKeyDown(KEY_D)){
        character.x += 20.0f;
    }

    if(IsKeyDown(KEY_A)){
        character.x -= 20.0f;
    }

    if(IsKeyDown(KEY_W)){
        character.y -= 20.0f;
    }

    if(IsKeyDown(KEY_S)){
        character.y += 20.0f;
    }

    if (IsKeyDown(KEY_SPACE)){
        character.y -= 20.0f;
    }
}

void gravity(Rectangle& character, float& velocity){
    float time{GetFrameTime()};
    float gravity{10.0f};
    float acceleration{gravity * time};
    velocity = velocity + acceleration;
    character.y += velocity;
}
}
