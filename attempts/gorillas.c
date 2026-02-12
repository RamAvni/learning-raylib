/*
 This is an attempt for my own gorillas style game
 */

#include "../include/raylib.h"

#define SCREEN_WIDTH 1920
#define SCREEN_HEIGHT 1080

void init() { InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "gorillas"); }

void cleanup() { CloseWindow(); }

void onEachFrame() {}

int main() {
  init();

  while (!WindowShouldClose())
    onEachFrame();

  cleanup();
}
