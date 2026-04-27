#include <stdio.h>

int main(){
    // Se i e j são variáveis inteiras e p e q ponteiros para int, quais das seguintes 
    // expressões de atribuição produzem erro de compilação? Justifique

    int i, j;
    int *p, *q;

    p = &i;          // Válida: p aponta para i
    *q = &j;         // Inválida: *q é um inteiro, não um ponteiro
    p = &*&i;        // Válida: &*&i é equivalente a &i
    i = (*&)j;       // Inválida: (*&)j é uma sintaxe incorreta
    i = *&j;         // Válida: *&j é equivalente a j
    i = *&*&j;       // Válida: *&*&j é equivalente a j
    q = *p;          // Inválida: *p é um inteiro, não um ponteiro
    i = (*p)++ + *q; // Inválida: *q não foi inicializado corretamente

    return 0;
    }