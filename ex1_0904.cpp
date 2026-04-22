#include <GL/glut.h>
#include <iostream>

// Função para desenhar uma nave espacial simples
void desenharNave() {
    // Corpo principal da nave (triângulo/cone)
    glBegin(GL_LINES);
    
    // Corpo principal - forma de diamante
    glVertex2f(0.0f, 0.8f);   // Topo
    glVertex2f(0.5f, 0.2f);   // Direita superior
    
    glVertex2f(0.5f, 0.2f);
    glVertex2f(0.3f, -0.6f);  // Direita inferior
    
    glVertex2f(0.3f, -0.6f);
    glVertex2f(-0.3f, -0.6f); // Base
    
    glVertex2f(-0.3f, -0.6f);
    glVertex2f(-0.5f, 0.2f);  // Esquerda inferior
    
    glVertex2f(-0.5f, 0.2f);
    glVertex2f(0.0f, 0.8f);   // Volta ao topo
    
    // Asas
    glVertex2f(0.5f, 0.2f);
    glVertex2f(0.9f, 0.0f);   // Asa direita
    
    glVertex2f(0.9f, 0.0f);
    glVertex2f(0.3f, -0.3f);
    
    glVertex2f(-0.5f, 0.2f);
    glVertex2f(-0.9f, 0.0f);  // Asa esquerda
    
    glVertex2f(-0.9f, 0.0f);
    glVertex2f(-0.3f, -0.3f);
    
    // Propulsores na base
    glVertex2f(0.2f, -0.6f);
    glVertex2f(0.4f, -0.9f);
    
    glVertex2f(-0.2f, -0.6f);
    glVertex2f(-0.4f, -0.9f);
    
    // Cockpit (cabine)
    glVertex2f(-0.15f, 0.4f);
    glVertex2f(0.15f, 0.4f);
    
    glVertex2f(0.15f, 0.4f);
    glVertex2f(0.0f, 0.6f);
    
    glVertex2f(0.0f, 0.6f);
    glVertex2f(-0.15f, 0.4f);
    
    glEnd();
}

// Função de exibição
void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    
    // Configura a cor para azul
    glColor3f(0.2f, 0.6f, 1.0f);
    
    // ===== PRIMEIRA PARTE: Linha grossa normal =====
    glPushMatrix();
    glTranslatef(-0.7f, 0.0f, 0.0f); // Move para a esquerda
    
    glLineWidth(5.0f); // Define espessura da linha
    desenharNave();
    glPopMatrix();
    
    // ===== SEGUNDA PARTE: Linha tracejada =====
    glPushMatrix();
    glTranslatef(0.7f, 0.0f, 0.0f); // Move para a direita
    
    glLineWidth(5.0f);
    glEnable(GL_LINE_STIPPLE); // Ativa o padrão tracejado
    glLineStipple(1, 0x00FF);  // Define o padrão tracejado
    
    desenharNave();
    
    glDisable(GL_LINE_STIPPLE); // Desativa o tracejado
    glPopMatrix();
    
    // Texto explicativo na janela (usando bitmap)
    glColor3f(1.0f, 1.0f, 1.0f);
    glRasterPos2f(-0.95f, 0.85f);
    const char* texto1 = "Linha Grossa";
    for(int i = 0; texto1[i] != '\0'; i++)
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, texto1[i]);
    
    glRasterPos2f(0.35f, 0.85f);
    const char* texto2 = "Linha Tracejada";
    for(int i = 0; texto2[i] != '\0'; i++)
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, texto2[i]);
    
    glutSwapBuffers();
}

// Função de inicialização
void init() {
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f); // Fundo preto
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1.0, 1.0, -1.0, 1.0); // Sistema de coordenadas normalizado
}

// Função de redimensionamento da janela
void reshape(int w, int h) {
    glViewport(0, 0, w, h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    
    // Mantém a proporção
    if (w <= h)
        gluOrtho2D(-1.0, 1.0, -1.0*(GLfloat)h/(GLfloat)w, 1.0*(GLfloat)h/(GLfloat)w);
    else
        gluOrtho2D(-1.0*(GLfloat)w/(GLfloat)h, 1.0*(GLfloat)w/(GLfloat)h, -1.0, 1.0);
    
    glMatrixMode(GL_MODELVIEW);
}

// Função de teclado para sair
void keyboard(unsigned char key, int x, int y) {
    if (key == 27 || key == 'q' || key == 'Q') // ESC ou Q para sair
        exit(0);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Rasterizacao de Linhas - Nave Espacial");
    
    init();
    
    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutKeyboardFunc(keyboard);
    
    std::cout << "=== Rasterizacao de Linhas Nativa do OpenGL ===" << std::endl;
    std::cout << "- Lado esquerdo: Linha grossa (glLineWidth=5.0)" << std::endl;
    std::cout << "- Lado direito: Linha tracejada (GL_LINE_STIPPLE)" << std::endl;
    std::cout << "- Pressione ESC ou Q para sair" << std::endl;
    
    glutMainLoop();
    return 0;
}