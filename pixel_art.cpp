#include "raylib.h"
using namespace std;
// Color Function
Color GetColor(int n)
{
    switch (n)
    {
        case 0: return DARKGREEN;
        case 1: return DARKBLUE;
        case 2: return BLUE;
        case 3: return GRAY;
        case 4: return DARKGRAY;
        case 5: return BLACK;
        case 6: return GOLD;
        case 7: return WHITE;
        case 8: return RED;
    }
    return DARKGREEN;
}
int main()
{
    InitWindow(1000, 800, "Pixel Art Wrist Watch");
    int art[24][24] = {0};
    // Upper and Lower Strap
    for (int i = 0; i < 24; i++)
    {
        for (int j = 9; j <= 14; j++)
        {
            art[i][j] = 1;
        }
    }
    // Watch Body
    for (int i = 6; i <= 17; i++)
    {
        for (int j = 5; j <= 18; j++)
        {
            art[i][j] = 3;
        }
    }
    // Inner Border
    for (int i = 7; i <= 16; i++)
    {
        for (int j = 6; j <= 17; j++)
        {
            art[i][j] = 4;
        }
    }
    // Watch Screen
    for (int i = 8; i <= 15; i++)
    {
        for (int j = 7; j <= 16; j++)
        {
            art[i][j] = 5;
        }
    }
    // Golden Markers
    art[8][11] = 6;
    art[8][12] = 6;
    art[15][11] = 6;
    art[15][12] = 6;
    art[11][7] = 6;
    art[12][16] = 6;
    // Watch Hands
    for (int i = 9; i <= 11; i++)
    {
        art[i][12] = 7;
    }
    for (int j = 12; j <= 14; j++)
    {
        art[11][j] = 7;
    }
    // Center
    art[11][12] = 8;
    // Side Buttons
    art[10][19] = 6;
    art[11][19] = 6;
    // Color Names
    const char* names[9] =
    {
        "Background",
        "Strap",
        "Blue",
        "Body",
        "Border",
        "Screen",
        "Gold",
        "Hands",
        "Center"
    };
    // Pixel Counting
    int count[9] = {0};
    for (int i = 0; i < 24; i++)
    {
        for (int j = 0; j < 24; j++)
        {
            count[art[i][j]]++;
        }
    }
    // Statistics
    int total = 24 * 24;
    int pixels = total - count[0];
    int used = 0;
    for (int i = 0; i < 9; i++)
    {
        if (count[i] > 0)
        {
            used++;
        }
    }
    // GUI Window
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(LIGHTGRAY);
        // 1. Outer Frame
        DrawRectangleLines(15, 15, 970, 770, BLACK);
        // 2. Header
        DrawRectangleLines(35, 35, 930, 85, BLACK);
        DrawText("PIXEL ART WRIST WATCH", 300, 50, 30, DARKBLUE);
        DrawText("Classic Watch", 420, 90, 20, BLUE);
        // 3. Canvas
        DrawRectangleLines(35, 140, 500, 520, DARKPURPLE);
        DrawText("WATCH CANVAS", 180, 150, 20, DARKPURPLE);
        for (int i = 0; i < 24; i++)
        {
            for (int j = 0; j < 24; j++)
            {
                int x = 55 + j * 19;
                int y = 185 + i * 19;
                DrawRectangle(x, y, 19, 19, GetColor(art[i][j]));
                DrawRectangleLines(x, y, 19, 19, BLACK);
            }
        }
        // 4. Legend and Statistics
        DrawRectangleLines(555, 140, 410, 520, BLACK);
        DrawText("COLOR LEGEND", 650, 155, 22, BLACK);
        for (int i = 0; i < 9; i++)
        {
            int y = 195 + i * 32;
            DrawRectangle(590, y, 22, 22, GetColor(i));
            DrawRectangleLines(590, y, 22, 22, BLACK);
            DrawText(names[i], 630, y + 2, 17, BLACK);
            DrawText(TextFormat("%d", count[i]), 900, y + 2, 17, BLACK);
        }
        DrawLine(575, 500, 945, 500, GRAY);
        DrawText(TextFormat("Total Cells: %d", total), 590, 520, 18, BLACK);
        DrawText(TextFormat("Artwork Pixels: %d", pixels), 590, 550, 18, BLACK);
        DrawText(TextFormat("Colors Used: %d", used), 590, 580, 18, BLACK);
        // 5. Footer
        DrawRectangleLines(35, 680, 930, 85, BLACK);
        DrawText("Name: M. Muazzam Sharif", 55, 700, 17, BLACK);
        DrawText("Roll No: 260201051", 350, 700, 17, BLACK);
        DrawText("Section: CS 07-A", 680, 700, 17, BLACK);
        DrawText("PF Pixel Art Gallery", 390, 730, 18, DARKBLUE);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}