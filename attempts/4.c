#include "../include/raylib.h"

// An Introduction To Raylib - Coding With Sphere

typedef struct Sprite {
  Texture2D texture;
  Rectangle destRectangle;
  int frame;
  int maxFrame;
} Sprite;

void movePlayer(Sprite *player) {
  if (IsKeyDown(KEY_D))
    player->destRectangle.x += 100 * GetFrameTime();
  if (IsKeyDown(KEY_A))
    player->destRectangle.x -= 100 * GetFrameTime();
  if (IsKeyDown(KEY_W))
    player->destRectangle.y -= 100 * GetFrameTime();
  if (IsKeyDown(KEY_S))
    player->destRectangle.y += 100 * GetFrameTime();
}

void animate(Sprite *sprite) {
  if (sprite->frame >= sprite->maxFrame)
    sprite->frame = 0;
  else
    sprite->frame += 1;
}

int main() {
  InitWindow(800, 600, "4");
  SetTargetFPS(10);

  Texture2D animationTexture = LoadTexture("assets/Animation-Sprite.png");

  Sprite animation =
      (Sprite){.texture = animationTexture,
               .destRectangle =
                   (Rectangle){.x = 10, .y = 100, .width = 100, .height = 100},
               .frame = 0,
               .maxFrame = 7};

  while (!WindowShouldClose()) {
    // Update Section
    movePlayer(&animation);
    animate(&animation);

    // Draw Section
    BeginDrawing();

    ClearBackground(SKYBLUE);
    DrawTexturePro(animation.texture,
                   (Rectangle){0, 0, 16 * animation.frame, 16},
                   animation.destRectangle, (Vector2){0, 0}, 0, WHITE);

    EndDrawing();
  }

  UnloadTexture(animationTexture);
  CloseWindow();
}
