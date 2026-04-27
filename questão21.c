/*
Utilize  a  ideia  do  ponteiro  para  função  pela  função  qsort()  para  implementar  sua  própria
função de ordenação, mas que seja capaz de ordenar apenas inteiros do tipo int. Para isso, sua
função  deverá  receber,  entre  outros  argumentos,  um  ponteiro  para  a  função  de  comparação
que determinará como os elementos do array serão ordenados.
*/

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int crescente(int a, int b){
    return a > b;
}
int decrescente(int a, int b){
    return a < b;
}

void ordenacao( int *vetor, int tamanho, int (*ordem)(int, int)){
    bool ordenado = false;
    while(!ordenado){
        ordenado = true;
        for(int i = 0; i < tamanho - 1; i++){
            if (ordem(vetor[i], vetor[i+1]) == 1 ){
                int temp = vetor[i];
                vetor[i] = vetor[i+1];
                vetor[i+1] = temp;
                ordenado = false;
            }  
        }
    }
}

int main(){
    int valores[] = {0,1,2,3,4,5};
    ordenacao(valores, 6, decrescente);
    for(int i = 0; i<6; i++) printf("%d", valores[i]);

}