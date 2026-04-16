//cc game.c libraylib.a -framework Cocoa -framework IOKit
#include"raylib.h"

int main(){
    InitWindow(800,600,"love jump!");
    SetTargetFPS(60);

    int y=300;
    int ys=20;
    
    int tx=800;

    while(!WindowShouldClose()){
        BeginDrawing();
             if(IsKeyPressed(KEY_SPACE)){
                ys=20;
             }
            y=y-ys;
            if(600-40<y){
                y=600-40;
                ys=0;
            }else{
                ys=ys-1;
            }

            tx=tx-2;

            int hit =CheckCollisionCircles(
                (Vector2){400,y},40,
                (Vector2){tx,600-40},40
            );

            if(hit){
                break;
            }

            ClearBackground(WHITE);
            DrawCircle(tx,600-40,40,BLACK);
            DrawCircle(400,y,40,SKYBLUE);
            y = y - ys;
            ys = ys - 1;

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
