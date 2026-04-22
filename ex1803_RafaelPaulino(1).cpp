#include <GL/glut.h>

float x = 0.0f;
float y = 0.0f;
float step = 0.1f;
float quadSize = 0.1f;

float r = 0.0f;
float g = 0.0f;
float b = 1.0f;

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();
    glTranslatef(x, y, 0.0f);

    glBegin(GL_QUADS);
        glColor3f(r, g, b);
        glVertex2f(-quadSize, -quadSize);
        glVertex2f(quadSize, -quadSize);
        glVertex2f(quadSize, quadSize);
        glVertex2f(-quadSize, quadSize);
    glEnd();

    glutSwapBuffers();
}

void keyboard(unsigned char key, int xMouse, int yMouse) {
    //A função possui os parâmetros key, que é a tecla sendo pressionada pelo usuário, e as coordenadas x e y do mouse.

    //switch que detecta a tecla (key) que foi pressionada pelo usuário
    switch(key) {
        //caso seja o 'w', incrementa o valor da variável global y que está sendo usada na função glTranslatef() dentro da função display(). 
        // Isso faz com que o quadrado vá para cima na tela.
        case 'w': 
            y += step;
            break;
        //quase a mesma coisa do case anterior, mas agora roda caso a tecla 'a' seja pressionada.
        //Isso faz com que o quadrado vá para a esquerda na tela.
        case 'a':
            x -= step;
            break;
        //Roda caso a tecla 's' seja pressionad,0a e faz o oposto da tecla 'w', ou seja, o quadrado vai para baixo na tela.
        case 's':
            y -= step;
            break;
        //Roda caso a tecla 'd' seja pressionada e faz o oposto da tecla 'a', ou seja, o quadrado vai para a direita na tela.    
        case 'd':
            x += step;
            break;
        //Fecha o programa caso o usuário pressione a tecla esc.
        case 27:
            //27 = ESC
            exit(0);
        case '+':
            quadSize += 0.01f;
            break;
        case '-':
            quadSize -= 0.01f;
            break;
    }

    glutPostRedisplay();
}

void mouse(int button, int state, int xMouse, int yMouse) {
    //A função possui os parâmetros button, que é o botão do mouse sendo pressionado pelo usuário, state que contém o estado do programa e as coordenas x e y do mouse na tela.

    //Switch que detecta o botão do mouse sendo pressionado pelo usuário.
    switch(button) {
        //Roda caso o usuário pessione o botão esquerdo do mouse. Esse case troca a cor do quadrado para vermelho.
        case GLUT_LEFT_BUTTON:
            r = 1.0f;
            g = 0.0f;
            b = 0.0f;
            break;
        //Roda caso o usuário pessione o botão direito do mouse. Esse case troca a cor do quadrado para azul.
        case GLUT_RIGHT_BUTTON:
            r = 0.0f;
            g = 0.0f;
            b = 1.0f;
            break;
        //Roda caso o usuário pressione o botão do meio do mouse. O quadrado volta para o centro da tela.
        case GLUT_MIDDLE_BUTTON:
            x = 0.0f;
            y = 0.0f;
            break;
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
    glutMouseFunc(mouse);

    glutMainLoop();
}