#include <GL/glut.h>

float x = 0.0f;
float y = 0.0f;
float step = 0.1f;
float r = 1.0f;
float g = 0.0f;
float b = 0.0f;

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();
    glTranslatef(x, y, 0.0f);

    glBegin(GL_QUADS);
        glColor3f(r, g, b);
        glVertex2f(-0.1f, -0.1f);
        glVertex2f(0.1f, -0.1f);
        glVertex2f(0.1f, 0.1f);
        glVertex2f(-0.1f, 0.1f);
    glEnd();

    glutSwapBuffers();
}

void keyboard(unsigned char key, int xMouse, int yMouse) {
    switch(key) {
        //parte da movimentação
        case 'w': 
            if(y < 0.9f){
                y += step;
                break;
            }
            else { 
                break;
            }
        case 'a':
            if(x > -0.9f){
                x -= step;
                break;
            }
            else { 
                break;
            }
        case 's':
            if(y > -0.9f){
                y -= step;
                break;
            }
            else { 
                break;
            }
        case 'd':
            if(x < 0.9f){
                x += step;
                break;
            }
            else { 
                break;
            }
        case 27:
            //27 = ESC
            exit(0);
        //parte da troca de cor do quadrado    
        case 49:
            r = 1.0f;
            g = 0.0f;
            b = 0.0f;
            break;
        case 50:
            r = 0.0f;
            g = 1.0f;
            b = 0.0f;
            break;
        case 51:
            r = 0.0f;
            g = 0.0f;
            b = 1.0f;
            break;    
    }

    glutPostRedisplay();
}

void specialKeyboard(int key, int xMouse, int yMouse) {
    switch(key) {
        case GLUT_KEY_UP: 
            if(y < 0.9f){
                y += step;
                break;
            }
            else { 
                break;
            }
        case GLUT_KEY_LEFT:
            if(x > -0.9f){
                x -= step;
                break;
            }
            else { 
                break;
            }
        case GLUT_KEY_DOWN:
            if(y > -0.9f){
                y -= step;
                break;
            }
            else { 
                break;
            }
        case GLUT_KEY_RIGHT:
            if(x < 0.9f){
                x += step;
                break;
            }
            else { 
                break;
            }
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
    glutSpecialFunc(specialKeyboard);

    glutMainLoop();
}