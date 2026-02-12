#include "../include/raylib.h"

int main(void) {
  int screenWidth = 1000;
  int screenHeight = 800;
  int count = 5;
  float spacing = 4;

  InitWindow(screenWidth, screenHeight, "Second File");

  // Setup player 1 camera and screen
  Camera cameraPlayer1 = {0};
  cameraPlayer1.fovy = 45.0f;
  cameraPlayer1.up.y = 1.0f;
  cameraPlayer1.target.y = 1.0f;
  cameraPlayer1.position.z = -3.0f;
  cameraPlayer1.position.y = 1.0f;

  RenderTexture screenPlayer1 =
      LoadRenderTexture(screenWidth / 2, screenHeight);
  Rectangle splitScreenRect = {0.0f, 0.0f, (float)screenPlayer1.texture.width,
                               (float)-screenPlayer1.texture.height};

  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    BeginTextureMode(screenPlayer1);
    ClearBackground(SKYBLUE);
    BeginMode3D(cameraPlayer1);

    // Draw scene: grid of cube trees on a plane to make a "world"
    DrawPlane((Vector3){0, 0, 0}, (Vector2){50, 50},
              BEIGE); // Simple world plane

    for (float x = -count * spacing; x <= count * spacing; x += spacing) {
      for (float z = -count * spacing; z <= count * spacing; z += spacing) {
        DrawCube((Vector3){x, 1.5f, z}, 1, 1, 1, LIME);
        DrawCube((Vector3){x, 0.5f, z}, 0.25f, 1, 0.25f, BROWN);
      }
    }

    // Draw a cube at each player's position
    DrawCube(cameraPlayer1.position, 1, 1, 1, RED);

    EndMode3D();

    DrawRectangle(0, 0, GetScreenWidth(), 40, Fade(RAYWHITE, 0.8f));
    DrawText("PLAYER2: UP/DOWN to move", 10, 10, 20, DARKBLUE);

    EndTextureMode();

    // Draw both views render textures to the screen side by side
    BeginDrawing();
    ClearBackground(BLACK);

    DrawTextureRec(screenPlayer1.texture, splitScreenRect, (Vector2){0, 0},
                   WHITE);

    EndDrawing();
  }

  UnloadRenderTexture(screenPlayer1); // Unload render texture

  CloseWindow();
  return 0;
}
