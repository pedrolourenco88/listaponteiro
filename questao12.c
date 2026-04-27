// saida do prgrama

#include <stdio.h>
void main(){
  int const *x = 3;
  printf("%d", ++(*x));
}
// não haverá saida pois não compila
// motivo - o código tenta modificar um valor constante, o que é proibido em C. 
// O ponteiro 'x' é declarado como um ponteiro para um inteiro constante, o que significa 
// que o valor apontado por 'x' não pode ser modificado. A expressão '++(*x)' tenta incrementar 
// o valor apontado por 'x', o que resulta em um erro de compilação.