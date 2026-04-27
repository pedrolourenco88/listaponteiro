/*
Crie  uma  função  capaz  de  realizar  multiplicação  matricial  da  forma  C  =  AxB.  A  função  deve
receber 6 argumentos: os ponteiros para as matrizes A, B e C, o número de linhas e colunas de A
e o número de colunas de B (assuma que o número de coluna de A é igual ao número de linhas
de B). O resultado da multiplicação deve ficar armazenado em C. Crie um programa para testar
sua  implementação,  capaz  de  utilizar  a  função  de  multiplicação  e  imprimir  as  três  matrizes.  A
função criada para multiplicação não deve realizar nenhum tipo de saída de dados no terminal.
Exemplo:  para  multiplicar  duas  matrizes  (A  e  B)  de  dimensões  2x3  e  3x4,  respectivamente  (o
resultado deve ficar armazenado em C).
*/

#include <stdlib.h>
#include <stdio.h>
#include <time.h>

void multiplicar_matrizes(int *A, int *B, int *C, int linhas_a, int colunas_a, int colunas_b){
    for (int i = 0; i < linhas_a; i++) { // Linhas de A
        for (int j = 0; j < colunas_b; j++) { // Colunas de B
            for (int k = 0; k < colunas_a; k++) { // Elementos comuns
                C[i * colunas_b + j] += A[i * colunas_a + k] * B[k * colunas_b + j];           
            }
        }
    }

}
void exibir_matriz( int *matriz, int linhas, int colunas){
    for(int i = 0; i< linhas; i++){
        for(int j = 0; j<colunas; j++){
            printf("%2d, ", matriz[i*colunas+j]);
        }
        printf("\n");
    }
}

int main(){
    int linA = 2, colA = 3, colB = 4;

    int *matriz_a = (int*) malloc(linA*colA*sizeof(int));
    int *matriz_b = (int*) malloc(colA*colB*sizeof(int)); // linhas de B igual colunas de A
    int *matriz_c = (int*) malloc(linA*colB*sizeof(int));
    // geração aleatória dos números
    srand(time(NULL));
    for(int i = 0; i <(linA*colA); i++) *(matriz_a+i) = rand() % 10;
    for(int i = 0; i <(colA*colB); i++) *(matriz_b+i) = rand() % 10;
    for(int i = 0; i <(linA*colB); i++) *(matriz_c+i) = 0; // zera a matriz C para vitar lixo
    
    printf("Matriz A:\n");
    exibir_matriz(matriz_a, linA, colA);
    printf("\nMatriz B:\n");
    exibir_matriz(matriz_b, colA, colB);

    multiplicar_matrizes(matriz_a, matriz_b, matriz_c, linA, colA, colB);
    printf("\nMatriz C resultado:\n");
    exibir_matriz(matriz_c, linA, colB);

    free(matriz_a);
    free(matriz_b);
    free(matriz_c);
    return(0);
}