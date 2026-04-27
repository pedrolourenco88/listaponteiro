// verificaar qual problema da saída do programa
// O programa tem um problema de vazamento de memória, pois a função funcao() 
// incrementa o ponteiro str, mas não libera a memória alocada anteriormente. 
// Isso faz com que a memória alocada para str seja perdida e não possa ser liberada 
// posteriormente, resultando em um vazamento de memória. Para corrigir isso, é necessário 
// liberar a memória alocada para str antes de incrementá-lo na função funcao().

#include <string.h>
#include <stdio.h>
#include <stdlib.h>

void funcao(char** str){
    (*str)++;
}
int main(){
    char *str = (void *)malloc(50*sizeof(char)); // para todo malloc tem que ter um free 
    strcpy(str, "Agostinho");
    funcao(&str);
    puts(str);
    free(str);
    return 0;
}