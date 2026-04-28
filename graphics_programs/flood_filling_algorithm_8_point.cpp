#include <iostream>
#include <graphics.h>

using namespace std;

void boundaryFill(int x, int y, int oldColor, int newColor) {
  if (getpixel(x, y) != oldColor) {
    return;
  }

  putpixel(x, y, newColor);

  boundaryFill(x - 1, y, oldColor, newColor);
  boundaryFill(x + 1, y, oldColor, newColor);
  boundaryFill(x, y - 1, oldColor, newColor);
  boundaryFill(x, y + 1, oldColor, newColor);
}

int main() {
  int gd = DETECT, gm;
  initgraph(&gd, &gm,(char*) "");

  int x = 200, y = 200, oldColor = BLACK, newColor = BLUE;

  boundaryFill(x, y, oldColor, newColor);

  getch();
  closegraph();

  return 0;
}