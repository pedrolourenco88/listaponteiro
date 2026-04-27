//Um programador pretendia armazenar em um struct (acessível através de um ponteiro) o nome
//de  um  usuário  e  um  valor  inteiro  associado  e  preparou  o  seguinte  programa.  Há  algum  erro
//presente no código? Se sim, qual é ele e como pode ser corrigido?
#include <stdio.h>
#include <stdlib.h> 
#include <string.h> 

struct teste{
    int x; 
    char nome[20];
};  

int main(){
    struct teste *s;
    s = (struct teste *) malloc(sizeof(struct teste));
    (*s).x = 3;
    strcpy((*s).nome, "Jose");

    printf("%d", (*s).x);
    printf("\n");
    printf("%s", (*s).nome);

    free(s); // para todo malloc um free ;)
    return 0;
}

// O ponteiro 's' é declarado, mas não é inicializadopara apontar para uma 
// instância válida da struct 'teste'. Isso resulta em comportamento
//indefinido quando o programa tenta acessar os membros 'x' e 'nome' através do ponteiro 's'.
