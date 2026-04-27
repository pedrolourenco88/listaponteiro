#include <stdio.h>
int main(){
    int mat[4], *p, x;
//quais das seguintes expressões são válidas? Justifique.
    p = mat + 1; // válido - mat é um array, e mat + 1 é um ponteiro para o segundo elemento do array
    p = mat++; // erro - mat é um array, não pode ser incrementado
    p = ++mat; // erro - mat é um array, não pode ser incrementado
    x = (*mat); // válido - *mat é o valor do primeiro elemento do array, que é um inteiro

    return 0;
}