#include "raylib.h"

int main() {
    InitWindow(800, 600, "Mirino Interattivo");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {

        int x = GetMouseX();
        int y = GetMouseY();
        Color c = IsMouseButtonDown(MOUSE_LEFT_BUTTON) ? RED : SKYBLUE;

        BeginDrawing();
        ClearBackground(RAYWHITE);

        DrawCircle(x, y, 18, c);
        DrawLine(x - 30, y, x + 30, y, BLACK);
        DrawLine(x, y - 30, x, y + 30, BLACK);

        const char* text = TextFormat("%d, %d", x, y);

        int tx = x + 22;
        int ty = y - 10;
        int tw = MeasureText(text, 20);

        if (tx + tw > 800) tx = x - 22 - tw;
        if (ty < 0)        ty = y + 22;

        DrawText(text, tx, ty, 20, BLACK);
        DrawText("Tieni premuto per cambiare colore.", 10, 570, 16, DARKGRAY);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
