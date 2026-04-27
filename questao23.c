#include <stdio.h>
#include <stdlib.h>

void somar_vetores(int *vetor1, int *vetor2, int *resultado, int tam){
    for(int i = 0; i< tam; i++){
        resultado[i] = vetor1[i] + vetor2[i];
    }
}

int main(){
    int n = 4;
    int *v1 = (int*) malloc(n * sizeof(int));
    int *v2 = (int*) malloc(n * sizeof(int));
    int *res = (int*) malloc(n * sizeof(int));

    //atribuir valores
    printf("valores para o vetor 1\n");
    for(int j = 0; j<n; j++) scanf("%d", (v1 + j));
    printf("valores para o vetor 2\n");
    for(int j = 0; j<n; j++) scanf("%d", (v2 + j));

    somar_vetores(v1, v2, res, n);
    printf("------Soma------\n");
    for(int i = 0; i < n; i++) printf("%d, ", *(res+i));

    free(v1);
    free(v2);
    free(res);

    return  0;
}