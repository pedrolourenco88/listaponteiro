// Justifique porque a saída do seguinte programa é mostrado o valor 22
#include <stdio.h>
int f(int a, int *pb, int **ppc) {
    int b, c;
    **ppc += 1; // incrementa o valor apontado por ppc (que é c) em 1 então c passa a ser 6
    c = **ppc; // c recebe o valor atualizado de c, que é 6
    *pb += 2; // incrementa o valor apontado por pb (que é c) em 2, então c passa a ser 8
    b = *pb; // b recebe o valor atualizado de c, que é 8  
    a += 3; // a é incrementado em 3, então a passa a ser 8 (5 + 3)
    return a + b + c; // retorna a soma de a (8), b (8) e c (6), resultando em 22
}

void main() {
    int c, *b, **a; // declara as variáveis c, b como ponteiro e a como ponteiro para ponteiro
    c = 5;
    b = &c; // aponta para o endereço de c
    a = &b; // aponta para o endereço de b, que aponta para c
    printf("%d\n", f(c, b, a));
    getchar(); // segundo o gemini esse serve para esperar o usuário pressionar uma tecla antes 
    //de fechar a janela do console, mas isso pode variar dependendo do ambiente de desenvolvimento
    // sacanagem esse kkkkk
}