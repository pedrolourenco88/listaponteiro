// Reimplemente o programa da questão anterior utilizando a função qsort() do C. Comente o seu
// código, explicando o que faz cada uma das linhas.

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int comp(const void *a, const void *b) {
    float fa = *(float*)a, fb = *(float*)b;
    return (fa > fb) - (fa < fb); // Técnica idiomática para retorno -1, 0 ou 1
}

int main(){
    //quantidade de elementos do vetor
    int n;
    printf("Digite a quantidade de elementos: ");
    scanf("%d", &n);
    float *ponteiro_vetor = (float *) malloc(n * sizeof(float)); //aloca memoria
    // lê os elementos do vetor ---- da pra colocar em uma linha só 
    for(int i = 0; i<n; i++) scanf("%f", (ponteiro_vetor + i));
    // ordena o vetor
    qsort(ponteiro_vetor, n, sizeof(float), comp);    
    // printa todo o vetor 
    for(int j = 0; j<n; j++) printf("%.2f, ",*(ponteiro_vetor + j));

    free(ponteiro_vetor); // para todo malloc um free ;)
    return 0;
}