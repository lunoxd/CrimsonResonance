#include <iostream>
#include "raylib.h"

int main(){
    InitWindow(800, 600, "CrimsonResonance");

    while(!WindowShouldClose()){
        BeginDrawing();
        ClearBackground(RAYWHITE);
        EndDrawing();

    }

    CloseWindow();
    return 0;
    
}
 