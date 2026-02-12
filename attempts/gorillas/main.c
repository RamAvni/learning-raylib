/*
 This is an attempt for my own gorillas style game
 */

#include "../../include/raylib.h"

#include "types.h"
#include <stdio.h>

#define SCREEN_WIDTH 1920
#define SCREEN_HEIGHT 1080
#define TARGET_FPS 60

#define NUM_OF_TILES_IN_A_ROW 20
#define NUM_OF_TILES_IN_A_COLUMN 5

void initPlayers() {
  // Randomize 2 player positions across the terrain
}

void drawTerrain() {
  const float tileWidth = (float)SCREEN_WIDTH / NUM_OF_TILES_IN_A_ROW;
  const float tileHeight = (float)SCREEN_HEIGHT / NUM_OF_TILES_IN_A_COLUMN;

  bool terrain[NUM_OF_TILES_IN_A_COLUMN][NUM_OF_TILES_IN_A_ROW] = {
      {
          0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
      },
      {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
      {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
      {0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0},
      {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
  };

  // NOTE: to self, since there's no camera movment, there's no need to re-draw
  // the terrain each time. its static. maybe these for loops are redundent?
  for (int i = 0; i < NUM_OF_TILES_IN_A_COLUMN; ++i)
    for (int j = 0; j < NUM_OF_TILES_IN_A_ROW; ++j)
      if (terrain[i][j])
        DrawRectangle(tileWidth * j, tileHeight * i, tileWidth, tileHeight,
                      BROWN);
}

void config() { SetConfigFlags(FLAG_WINDOW_RESIZABLE); }

void init() {
  config();
  InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "gorillas");
  SetTargetFPS(TARGET_FPS);
}

void cleanup() { CloseWindow(); }

void keymaps() {
  if (IsKeyPressed(KEY_F))
    ToggleFullscreen();
}

void onEachFrame() {
  keymaps();

  BeginDrawing();
  {
    ClearBackground(SKYBLUE);
    drawTerrain();
  }
  EndDrawing();
}

int main() {
  init();

  while (!WindowShouldClose())
    onEachFrame();

  cleanup();

  return 0;
}
