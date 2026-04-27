// O  que  é  um  ponteiro  para  uma  função?  Pesquise  na  Internet  referências  sobre  o  assunto  e
// escreva  um  pequeno  programa  exemplificando  o  uso  deste  recurso.  Explique  seu  programa,
// comentando cada uma das linhas de código.

// um ponteiro para função é uma variável que armazena o endereço de um inicio de uma função, 
// permitindo que a função seja chamada indiretamente através do ponteiro.

#include <stdio.h>

// função que será apontada por um ponteiro
int soma(int a, int b) {
    return a + b;
}

int main() {
    // declaração de um ponteiro para função
    int (*ponteiro_para_funcao)(int, int);

    // atribuição do endereço da função 'soma' ao ponteiro
    ponteiro_para_funcao = soma;

    // chamada da função através do ponteiro
    int resultado = (*ponteiro_para_funcao)(5, 3);

    printf("Resultado: %d\n", resultado);

    return 0;
}