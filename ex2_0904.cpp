#include <GL/glut.h>

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    
    // MODO PREENCHIDO (padrão)
    //glPolygonMode(GL_FRONT_AND_BACK, GL_FILL);
    
    glBegin(GL_TRIANGLES);
    
    // Vértice vermelho
    glColor3f(1.0f, 0.0f, 0.0f);
    glVertex2f(0.0f, 0.8f);
    
    // Vértice verde
    glColor3f(0.0f, 1.0f, 0.0f);
    glVertex2f(-0.8f, -0.6f);
    
    // Vértice azul
    glColor3f(0.0f, 0.0f, 1.0f);
    glVertex2f(0.8f, -0.6f);
    
    glEnd();
    
    glFlush();
}

void init() {
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glShadeModel(GL_SMOOTH); // Ativa Gouraud Shading
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1.0, 1.0, -1.0, 1.0);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitWindowSize(800, 600);
    glutCreateWindow("Gouraud Shading - Triangulo RGB");
    
    init();
    glutDisplayFunc(display);
    
    glPolygonMode(GL_FRONT_AND_BACK, GL_LINE);
    
    glutMainLoop();
    return 0;
}