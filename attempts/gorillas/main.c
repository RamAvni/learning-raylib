/*
 This is an attempt for my own gorillas style game
 */

#include "../../include/raylib.h"

#include "types.h"

#define SCREEN_WIDTH 1920
#define SCREEN_HEIGHT 1080
#define TARGET_FPS 60

void initPlayers() {
  // Randomize 2 player positions across the terrain
}

void initTerrain() {}

void init() {
  InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "gorillas");
  SetTargetFPS(TARGET_FPS);
}

void cleanup() { CloseWindow(); }

void onEachFrame() {
  BeginDrawing();
  {
    ClearBackground(SKYBLUE);
  }
  EndDrawing();
}

int main() {
  init();

  while (!WindowShouldClose())
    onEachFrame();

  cleanup();
}
