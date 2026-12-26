#include "raylib.h"
#include "movement.h"
#include "world.h"
#include "characters.h"



int main(){
    screen::properties();
    Rectangle ano{400,225,100,150};
    Rectangle violinist{1600, 800, 100, 150};
    float veloctiy{};
    
    while (!WindowShouldClose()){
        BeginDrawing();
        ClearBackground(RAYWHITE); 
         
        movement::basics(ano); 
        movement::gravity(ano, veloctiy);   
        screen::borders(ano); 

        DrawRectangleRec (ano, BLACK);
        DrawRectangleRec (violinist, PINK);
    
        EndDrawing();
    }

    CloseWindow();
    return 0;
}