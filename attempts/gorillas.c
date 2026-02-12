/*
 This is an attempt for my own gorillas style game
 */

#include "../include/raylib.h"

#define SCREEN_WIDTH 1920
#define SCREEN_HEIGHT 1080

void init() {
  InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "gorillas");
  SetTargetFPS(60);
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
