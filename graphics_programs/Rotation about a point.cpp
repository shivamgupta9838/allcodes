#include <iostream>
#include <cmath>
#include <graphics.h>

// Point structure to represent a 2D point
struct Point {
    int x, y;
};

// Function to rotate a point p about the given center point c by the given angle in degrees
Point rotatePoint(const Point& p, const Point& c, float angleDegrees) {
    // Convert the angle from degrees to radians
    float angleRadians = angleDegrees * M_PI / 180.0;

    // Calculate the sine and cosine of the angle
    float sinAngle = sin(angleRadians);
    float cosAngle = cos(angleRadians);

    // Translate the point to the origin (subtract center point)
    int translatedX = p.x - c.x;
    int translatedY = p.y - c.y;

    // Perform the rotation
    int rotatedX = static_cast<int>(translatedX * cosAngle - translatedY * sinAngle);
    int rotatedY = static_cast<int>(translatedX * sinAngle + translatedY * cosAngle);

    // Translate the point back to the original position (add center point)
    Point rotatedPoint;
    rotatedPoint.x = rotatedX + c.x;
    rotatedPoint.y = rotatedY + c.y;

    return rotatedPoint;
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");  // Initialize graphics mode

    Point center = { 200, 200 };  // Center point
    Point point = { 450, 200 };   // Point to rotate
    float angle = 45.0;           // Rotation angle in degrees

    // Rotate the point about the center
    Point rotatedPoint = rotatePoint(point, center, angle);

    // Print the original and rotated points
    std::cout << "Original Point: (" << point.x << ", " << point.y << ")" << std::endl;
    std::cout << "Rotated Point: (" << rotatedPoint.x << ", " << rotatedPoint.y << ")" << std::endl;

    // Draw the original and rotated points on the screen
    setcolor(BLUE);
    line(center.x, center.y, point.x, point.y);        // Draw a line from center to original point
    setcolor(GREEN);
    line(center.x, center.y, rotatedPoint.x, rotatedPoint.y);  // Draw a line from center to rotated point

    delay(5000);  // Pause for 5 seconds

    closegraph();  // Close graphics mode

    return 0;
}
