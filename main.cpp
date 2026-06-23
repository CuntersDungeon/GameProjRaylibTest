
#include <raylib.h>

int main() {

  int sWidth = 800, sHeight = 450;

  //Starts window.
  InitWindow(sWidth, sHeight, "WindowTest");
  SetTargetFPS(60);

  while (!WindowShouldClose()) {

    BeginDrawing();

      ClearBackground(WHITE);

      //DrawText(const char *text, int posX, int posY, int fontSize, Color color)
      DrawText("Hello World", sHeight/2, sWidth/2, 20, BLACK);

    EndDrawing();
  };

  CloseWindow();

  return 0;
}
