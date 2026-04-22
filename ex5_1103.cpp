#include <GL/glut.h>

float xSquare1 = -0.5f;
float ySquare1 = 0.5f;
float stepSquare1 = 0.1f;

float xSquare2 = 0.5f;
float ySquare2 = -0.5f;
float stepSquare2 = 0.1f;

void drawSquare(float x, float y, float r, float g, float b) {
    glBegin(GL_QUADS);
        glColor3f(r, g, b);
        glVertex2f(-x, -y);
        glVertex2f(x, -y);
        glVertex2f(x, y);
        glVertex2f(-x, y);
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    
    glLoadIdentity();
    glTranslatef(xSquare1, ySquare1, 0.0f);
    drawSquare(0.1f, 0.1f, 1.0f, 0.0f, 0.0f);

    glLoadIdentity();
    glTranslatef(xSquare2, ySquare2, 0.0f);
    drawSquare(0.1f, 0.1f, 0.0f, 0.0f, 1.0f);

    glutSwapBuffers();
}

void keyboard(unsigned char key, int xMouse, int yMouse) {
    switch(key) {
        case 'w': 
            ySquare1 += stepSquare1;
            break;
        case 'a':
            xSquare1 -= stepSquare1;
            break;
        case 's':
            ySquare1 -= stepSquare1;
            break;
        case 'd':
            xSquare1 += stepSquare1;
            break;
        case 'i':
            ySquare2 += stepSquare2;
            break;
        case 'j':
            xSquare2 -= stepSquare2;
            break;   
        case 'k':
            ySquare2 -= stepSquare2;
            break;       
        case 'l':
            xSquare2 += stepSquare2;
            break;      
        case 27:
            //27 = ESC
            exit(0);
    }

    glutPostRedisplay();
}

void init() {
    glClearColor(0.0, 0.0, 0.0, 1.0);

    glMatrixMode(GL_PROJECTION);

    glLoadIdentity();

    gluOrtho2D(-1.0, 1.0, -1.0, 1.0);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutCreateWindow("Controle com teclado - OpenGL");

    init();
    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);

    glutMainLoop();
}