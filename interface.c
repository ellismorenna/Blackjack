#include "interface.h"

#include "raylib.h"

void Iniciar(int largura, int altura, const char *titulo){
    
    InitWindow(largura, altura, titulo);
     
     while(!WindowShouldClose()){
        BeginDrawing();
        Color minhaCor = {255, 105, 180, 255};

        ClearBackground(minhaCor);
        
        EndDrawing();
    }
    
    CloseWindow();
}

