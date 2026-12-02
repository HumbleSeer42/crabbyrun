#include "raylib.h"

int main() {
    InitWindow(1000, 600, "Crabby Run - Rust is 🗑️");

    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawText("RUST IS 🗑️🗑️🗑️!!!!", 190, 200, 20, BLACK);
        EndDrawing();
    }

    CloseWindow();
}
