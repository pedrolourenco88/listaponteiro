// O  que  é  memory  leak?  Crie  um  exemplo  de  programa  em  C  que  contenha  um  
// memory  leak  e proponha uma correção para o mesmo.


#include <stdio.h>
#include <stdlib.h> 
#include <string.h> 

struct aluno{
    char nome[20];
    int idade; 
    char curso[20];
};  
int main(){
    struct aluno *s;
    //aloca memoria para a struct aluno, mas não é liberada depois do uso, causando um memory leak
    s = (struct aluno *) malloc(sizeof(struct aluno));
    // ou seja, um pedaço de memória é alocado, mas não é liberado, o que pode levar a um esgotamento de memória
    // se o programa for executado por um longo período ou se alocar memória repetidamente sem liberar. 

    strcpy((*s).nome, "Pedro");
    (*s).idade = 21;
    strcpy((*s).curso, "Mecatronica");

    printf("%s", (*s).nome);
    printf("\n");
    printf("%d", (*s).idade);
    printf("\n");
    printf("%s", (*s).curso);
    // para corrigir essa falha é neessário liberar a memória após o uso com o free(x);
    return 0;
}