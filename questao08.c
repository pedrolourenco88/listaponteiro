//Assumindo que pulo[] é um vetor do tipo int, qual das seguintes expressões referenciam o valor
//do terceiro elemento do vetor?
 //*(pulo + 2);
 //*(pulo + 4);
 //pulo + 4;
 //pulo + 2;

#include <stdio.h>

int main() {
    int pulo[] = {10, 20, 30, 40, 50};
    // Referenciando o valor do terceiro elemento do vetor
    int valor = *(pulo + 2); // Isso é equivalente a pulo[2]
    int valor_incorreto1 = *(pulo + 4); // Isso é equivalente a pulo[4], que é o quinto elemento
    int *valor_incorreto2 = pulo + 4; // Isso é um ponteiro para o quinto elemento, não o valor
    int *valor_incorreto3 = pulo + 2; // Isso é um ponteiro para o terceiro elemento, não o valor
    printf("O valor do terceiro elemento do vetor eh: %d\n", valor);
    printf("O valor do quinto elemento do vetor eh: %d\n", valor_incorreto1);
    printf("O endereco do quinto elemento do vetor eh: %p\n", (void*)valor_incorreto2);
    printf("O endereco do terceiro elemento do vetor eh: %p\n", (void*)valor_incorreto3);

    return 0;
} 