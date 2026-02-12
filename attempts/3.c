#include "../include/raylib.h"
#include <stdio.h>

#define TARGET_FPS 60

int main() {

  InitWindow(1200, 800, "3");
  SetTargetFPS(TARGET_FPS);

  while (!WindowShouldClose()) {
    BeginDrawing();
    {
      int currentFrame = GetTime() * GetFPS();

      printf("%d\n", currentFrame);
      DrawRectanglePro(
          (Rectangle){.width = 80, .height = 60, .x = 800, .y = 80},
          (Vector2){.x = 0, .y = 0}, currentFrame, GRAY);
    }
    EndDrawing();
  }
  CloseWindow();
}
