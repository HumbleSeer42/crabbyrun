#include "raylib.h"

int main() {
    InitWindow(1000, 600, "Crabby Run");

    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawText("RUST!!!!", 190, 200, 20, BLACK);
        EndDrawing();
    }

    CloseWindow();
}
