#include <iostream>
#include <cmath>
#include <graphics.h>

// Point structure to represent a 2D point in homogeneous coordinates
struct Point {
    float x, y, w;
};

// Function to create a 2D homogeneous point
Point createPoint(float x, float y) {
    Point p;
    p.x = x;
    p.y = y;
    p.w = 1.0;
    return p;
}

// Function to multiply a point by a 3x3 transformation matrix
Point multiplyMatrix(const float matrix[3][3], const Point& point) {
    Point result;
    result.x = matrix[0][0] * point.x + matrix[0][1] * point.y + matrix[0][2] * point.w;
    result.y = matrix[1][0] * point.x + matrix[1][1] * point.y + matrix[1][2] * point.w;
    result.w = matrix[2][0] * point.x + matrix[2][1] * point.y + matrix[2][2] * point.w;
    return result;
}

// Function to rotate a point p about the given center point c by the given angle in degrees
Point rotatePoint(const Point& p, const Point& c, float angleDegrees) {
    // Convert the angle from degrees to radians
    float angleRadians = angleDegrees * M_PI / 180.0;

    // Calculate the sine and cosine of the angle
    float sinAngle = sin(angleRadians);
    float cosAngle = cos(angleRadians);

    // Create the rotation matrix
    float rotationMatrix[3][3] = {
        { cosAngle, -sinAngle, c.x * (1 - cosAngle) + c.y * sinAngle },
        { sinAngle, cosAngle,  c.y * (1 - cosAngle) - c.x * sinAngle },
        { 0.0,      0.0,       1.0                                  }
    };

    // Transform the point using the rotation matrix
    Point transformedPoint = multiplyMatrix(rotationMatrix, p);
    return transformedPoint;
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");  // Initialize graphics mode

    Point center = createPoint(200.0, 200.0);  // Center point
    Point point = createPoint(400.0, 200.0);   // Point to rotate
    float angle = -45.0;                        // Rotation angle in degrees

    // Rotate the point about the center
    Point rotatedPoint = rotatePoint(point, center, angle);

    // Print the original and rotated points
    std::cout << "Original Point: (" << point.x << ", " << point.y << ")" << std::endl;
    std::cout << "Rotated Point: (" << rotatedPoint.x << ", " << rotatedPoint.y << ")" << std::endl;

    // Set the drawing color
    setcolor(BLUE);

    // Draw the original line from center to the original point
    line(static_cast<int>(center.x), static_cast<int>(center.y), static_cast<int>(point.x), static_cast<int>(point.y));

    // Set the drawing color
    setcolor(GREEN);

    // Draw the rotated line from center to the rotated point
    line(static_cast<int>(center.x), static_cast<int>(center.y), static_cast<int>(rotatedPoint.x), static_cast<int>(rotatedPoint.y));

    delay(5000);  // Pause for 5 seconds

    closegraph();  // Close graphics mode

    return 0;
}
