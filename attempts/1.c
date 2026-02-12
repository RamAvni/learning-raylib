#include "../include/raylib.h"
#include "../include/raymath.h"

typedef struct ObjInfo {
  int radius;
  Vector2 pos;
} ObjInfo;

ObjInfo createBall() {
  ObjInfo returnValue;
  returnValue.radius = 50;
  float speed = 2.0f;
  returnValue.pos = Vector2Zero();

  if (IsKeyDown(KEY_RIGHT) || IsKeyDown(KEY_D))
    returnValue.pos.x += speed;
  if (IsKeyDown(KEY_LEFT) || IsKeyDown(KEY_A))
    returnValue.pos.x -= speed;
  if (IsKeyDown(KEY_UP) || IsKeyDown(KEY_W)) {
    if (IsKeyDown(KEY_LEFT_SHIFT) || IsKeyDown(KEY_RIGHT_SHIFT)) {
      returnValue.radius += 2;
    } else {
      returnValue.pos.y -= speed;
    }
  }
  if (IsKeyDown(KEY_DOWN) || IsKeyDown(KEY_S))
    returnValue.pos.y += speed;
  if (IsKeyDown(KEY_SPACE))
    returnValue.radius += 2;

  return returnValue;
}

int main(void) {
  const int screenWidth = 800;
  const int screenHeight = 450;

  InitWindow(screenWidth, screenHeight, "raylib [core] example - input keys");

  SetTargetFPS(60);
  ObjInfo obj = createBall();

  while (!WindowShouldClose()) {

    BeginDrawing();
    ClearBackground(RAYWHITE);

    DrawText("move the ball with arrow keys", 10, 10, 20, DARKGRAY);

    DrawCircleV(obj.pos, obj.radius, MAROON);
    EndDrawing();
  }

  CloseWindow();

  return 0;
}
