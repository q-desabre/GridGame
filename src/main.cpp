#include "raylib.h"
#include <cmath>

// Game constants
const int SCREEN_WIDTH = 800;
const int SCREEN_HEIGHT = 600;
const int FPS = 60;

// Player structure - a simple rectangle for now
struct Player {
    Vector2 position;
    Vector2 velocity;
    float speed;
    Color color;
};

int main() {
    // Initialize the window
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "My Indie Game - Prototype");
    SetTargetFPS(FPS);

    // Create a simple player
    Player player = {
        .position = { SCREEN_WIDTH / 2.0f, SCREEN_HEIGHT / 2.0f },
        .velocity = { 0.0f, 0.0f },
        .speed = 200.0f,
        .color = BLUE
    };

    // Main game loop
    while (!WindowShouldClose()) {
        // ===== UPDATE =====
        float deltaTime = GetFrameTime();  // Time since last frame

        // Input handling
        player.velocity = { 0.0f, 0.0f };

        if (IsKeyDown(KEY_W) || IsKeyDown(KEY_UP))    player.velocity.y = -1.0f;
        if (IsKeyDown(KEY_S) || IsKeyDown(KEY_DOWN))  player.velocity.y = 1.0f;
        if (IsKeyDown(KEY_A) || IsKeyDown(KEY_LEFT))  player.velocity.x = -1.0f;
        if (IsKeyDown(KEY_D) || IsKeyDown(KEY_RIGHT)) player.velocity.x = 1.0f;

        // Normalize diagonal movement
        if (player.velocity.x != 0.0f && player.velocity.y != 0.0f) {
            float length = sqrtf(player.velocity.x * player.velocity.x +
                                player.velocity.y * player.velocity.y);
            player.velocity.x /= length;
            player.velocity.y /= length;
        }

        // Update position
        player.position.x += player.velocity.x * player.speed * deltaTime;
        player.position.y += player.velocity.y * player.speed * deltaTime;

        // Keep player on screen
        if (player.position.x < 20) player.position.x = 20;
        if (player.position.x > SCREEN_WIDTH - 20) player.position.x = SCREEN_WIDTH - 20;
        if (player.position.y < 20) player.position.y = 20;
        if (player.position.y > SCREEN_HEIGHT - 20) player.position.y = SCREEN_HEIGHT - 20;

        // ===== DRAW =====
        BeginDrawing();
        ClearBackground(RAYWHITE);

        // Draw a simple grid background
        for (int x = 0; x < SCREEN_WIDTH; x += 40) {
            DrawLine(x, 0, x, SCREEN_HEIGHT, LIGHTGRAY);
        }
        for (int y = 0; y < SCREEN_HEIGHT; y += 40) {
            DrawLine(0, y, SCREEN_WIDTH, y, LIGHTGRAY);
        }

        // Draw player
        DrawCircleV(player.position, 20, player.color);

        // Draw UI
        DrawText("WASD / Arrow Keys to move", 10, 10, 20, DARKGRAY);
        DrawFPS(SCREEN_WIDTH - 100, 10);

        EndDrawing();
    }

    // Cleanup
    CloseWindow();
    return 0;
}
