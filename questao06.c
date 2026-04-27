// Assumindo  que  um  inteiro  tem  4  bytes  de  tamanho,  qual  será  a  saída  do  seguinte  
// programa? Justifique sua resposta.
#include <stdio.h>

void funcao(char **p){
    char *t;
    t = (p += sizeof(int))[-1]; // valor a ser impresso "gh" pois o ponteiro p é incrementado em 4 bytes, 
    printf("%s\n", t); // o que o move para o próximo elemento do array de ponteiros, que é "cd". Em seguida, 
    // o operador de indexação [-1] acessa o elemento anterior, que é "gh". Portanto, a saída do programa será "gh".

}
int main(){
    char *a[] = { "ab", "cd", "ef", "gh", "ij", "kl"};
    funcao(a);
    return 0;
}
