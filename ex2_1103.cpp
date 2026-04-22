#include <GL/glut.h>
#include <math.h>

float x = 0.0f;
float y = 0.0f;
float step = 0.1f;

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    glLoadIdentity();

    glTranslatef(x, y, 0.0f);

    glBegin(GL_TRIANGLE_FAN);
        glColor3f(1.0f, 0.0f, 0.0f);

        for(int i = 0; i < 50; i ++) {
        float theta = 2.0f * 3.1415926f * float(i) / 50.0f;

        float x = 0.2 * cosf(theta);
        float y = 0.2 * sinf(theta);

        glVertex2f(x, y);
       }
    glEnd();

    glutSwapBuffers();
}

void keyboard(unsigned char key, int xMouse, int yMouse) {
    switch(key) {
        case 'w':
            if(y < 0.8f) { 
                y += step;
                break;
            }
            else {
                break;
            }
        case 'a':
            if(x > -0.8f) { 
                x -= step;
                break;
            }
            else {
                break;
            }
        case 's':
            if(y > -0.8f) { 
                y -= step;
                break;
            }
            else {
                break;
            }
        case 'd':
            if(x < 0.8f) { 
                x += step;
                break;
            }
            else {
                break;
            }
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