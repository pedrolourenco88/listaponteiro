// qual a saida do programa

#include <stdio.h>
int main(){
    unsigned int x[4][3] = {{1, 2, 3}, // uma matrix 4x3 onde cada linha tem 3 elementos
                            {4, 5, 6},
                            {7, 8, 9}, 
                            {10, 11, 12}};
    printf("%u, %u, %u", x+3, *(x+3), *(x+2)+3);
    // x+3 - Salto de 3 blocos de linha
    // *(x+3) - aponta para o primeiro item da linha 3
    // *(x+2)+3 - Acessa a linha 2 e pula 3 inteiros à frente (caindo no início da linha 3)
    // a saida será a mesma
    
}