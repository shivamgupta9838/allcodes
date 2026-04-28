#include <GL/freeglut.h>

// Button dimensions
const int buttonWidth = 200;
const int buttonHeight = 100;

// Mouse coordinates
int mouseX = 0;
int mouseY = 0;

void drawButton() {
    glClear(GL_COLOR_BUFFER_BIT);

    // Draw button shape
    glBegin(GL_QUADS);
    glVertex2f(-buttonWidth / 2, -buttonHeight / 2);
    glVertex2f(buttonWidth / 2, -buttonHeight / 2);
    glVertex2f(buttonWidth / 2, buttonHeight / 2);
    glVertex2f(-buttonWidth / 2, buttonHeight / 2);
    glEnd();

    // Draw text label (simplified)
    glRasterPos2f(-buttonWidth / 4, -buttonHeight / 8);
    glutBitmapString(GLUT_BITMAP_HELVETICA_18, (const unsigned char *)"Click Me!");

    glutSwapBuffers();
}

void mouseCallback(int button, int state, int x, int y) {
    // Convert window coordinates to OpenGL coordinates
    mouseX = x - glutGet(GLUT_WINDOW_WIDTH) / 2;
    mouseY = -(y - glutGet(GLUT_WINDOW_HEIGHT) / 2);

    if (state == GLUT_DOWN &&
        mouseX >= -buttonWidth / 2 && mouseX <= buttonWidth / 2 &&
        mouseY >= -buttonHeight / 2 && mouseY <= buttonHeight / 2) {
        // Button is clicked
        // Implement button click behavior here
    }

    glutPostRedisplay();
}

int main(int argc, char **argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("FreeGLUT Button Example");
    glClearColor(1.0, 1.0, 1.0, 1.0);
    // gluOrtho2D(-400, 400, -300, 300);
    glutDisplayFunc(drawButton);
    glutMouseFunc(mouseCallback);
    glutMainLoop();
    return 0;
}
