#include <iostream>
#include "raylib.h"

int main(){
    InitWindow(800, 600, "CrimsonResonance");

    Texture2D imgbro = LoadTexture("assets/neuro.png");
    Texture2D rayliblogo = LoadTexture("assets/raylib_logo.png");

    while(!WindowShouldClose()){
        BeginDrawing();
        ClearBackground(Color{100});
        DrawText("Sup Homies!" , 100 , 100 , 30, WHITE);
        DrawText("Im Gon Make a Game in Cpp \nusing raylib", 100 , 200 ,20,  WHITE);
        DrawTexture(imgbro, 400 , 100 , WHITE);
        DrawTexture(rayliblogo, 100 , 300 , WHITE);
        EndDrawing();

    if(IsKeyPressed(KEY_ENTER)){
        CloseWindow();
    }



    }

UnloadTexture(imgbro);

    CloseWindow();
    return 0;
    
}
 