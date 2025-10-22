#include "main.hpp"

Vector2 squarePosition = {100, 100};
float squareSide = 25;
Vector2 windowSize = {800, 600};
float windowMargin = 20;

int main()
{
    InitWindow(windowSize.x , windowSize.y , "raylib example");

    while (!WindowShouldClose())
    {

        BeginDrawing();
        ClearBackground(GreenLight);
        DrawText("Haiii :3", 190, 200, 20, GreenDark);
        DrawRectangleV(
            Vector2Add(
                squarePosition,
                {windowMargin, windowMargin}
            ),
            {squareSide, squareSide},
            GreenDark
        );
        DrawRectangleLinesEx(
            { 
                windowMargin, windowMargin,
                windowSize.x - 2 * windowMargin, windowSize.y -  2 * windowMargin 
            },
            4,
            GreenDark
        );
        EndDrawing();
    }

    CloseWindow();

    return 0;
}
