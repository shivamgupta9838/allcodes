#include <iostream>
#include <graphics.h>

// Function to draw a line using Bresenham's algorithm
void drawLine(int x1, int y1, int x2, int y2) {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);
    int sx = (x1 < x2) ? 1 : -1;
    int sy = (y1 < y2) ? 1 : -1;
    int err = dx - dy;

    while (true) {
        putpixel(x1, y1, WHITE);

        if (x1 == x2 && y1 == y2) {
            break;
        }

        int e2 = 2 * err;
        if (e2 > -dy) {
            err -= dy;
            x1 += sx;
        }
        if (e2 < dx) {
            err += dx;
            y1 += sy;
        }
    }

    delay(5000);
    closegraph();
}

int main() {
    int x1, y1, x2, y2;

    std::cout << "Enter the starting point (x1, y1): ";
    std::cin >> x1 >> y1;

    std::cout << "Enter the ending point (x2, y2): ";
    std::cin >> x2 >> y2;

    drawLine(x1, y1, x2, y2);

    return 0;
}
