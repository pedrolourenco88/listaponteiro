// Implemente em linguagem C uma função em um programa de computador que leia n valores do
// tipo float do teclado e os apresente em ordem crescente. Utilize alocação dinâmica de memória
// para armazenar o conjunto de pontos lidos.

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
// bubble sort... pq sim
void ordenar_float(float *valores, int n) {
    bool ordenado = false;
    while(!ordenado){
        ordenado = true;
        for(int i = 0; i < n - 1; i++){
            if (valores[i] > valores[i + 1]){
                float temp = valores[i];
                valores[i] = valores[i+1];
                valores[i+1] = temp;
                ordenado = false;
            }  
        }
    }
}
int main(){
    //quantidade de elementos do vetor
    int n;
    printf("Digite a quantidade de elementos: ");
    scanf("%d", &n);
    float *ponteiro_vetor = (float *) malloc(n * sizeof(float)); //aloca memoria
    // lê os elementos do vetor
    for(int i = 0; i<n; i++){
        scanf("%f", (ponteiro_vetor + i));
    }
    // ordena o vetor
    ordenar_float(ponteiro_vetor,n);
    // printa todo o vetor
    for(int j = 0; j<n; j++){
        printf("%.2f, ",*(ponteiro_vetor + j));
    }
    free(ponteiro_vetor); // para todo malloc um free ;)

}