    /*
    Utilizando  os  conhecimentos  que  você  obteve  com  sua  pesquisa,  meça  os  tempos  de  execução
    das  implementações  que  você  criou  para  os  dois  problemas  de  ordenação  anteriores  (com  seu
    método  de  ordenação  e  com  qsort()),  considerando  apenas  arrays  de  elementos  tipo  int  e
    compare os resultados obtidos. O que se conclui nesse caso?
    */

    #include <stdio.h>
    #include <stdlib.h>
    #include <stdbool.h>
    #include <time.h>
    #include <string.h>

    int crescente(int a, int b){
        return a > b;
    }
    int decrescente(int a, int b){
        return a < b;
    }
    int comp(const void *a, const void *b) {
        int i1 = *(int*)a;
        int i2 = *(int*)b;  
        return (i1 < i2) - (i1 > i2);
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
        int tam = 50000;
        clock_t inicio, fim;
        srand(time(NULL)); // garante numeros aleatórios

        // cria um vetor e armazena  elementos nele
        int *valores = (int*) malloc(tam* sizeof(int));
        int *copia = (int*) malloc(tam* sizeof(int)); //cópia do vetor valores

        for(int j = 0; j < tam; j++) valores[j] = rand() % 100000; // gera valores aleatorios
        memcpy(copia, valores, tam*sizeof(int)); // copia para esse vetor

        // medindo a minha ordenação
        inicio = clock();
        ordenacao(valores, tam, decrescente);
        fim = clock(); 
        double tempo = (double)(fim - inicio)/CLOCKS_PER_SEC;
        printf("%f segundos  \n", tempo);

        // medindo o qsort
        inicio = clock();
        qsort(copia, tam, sizeof(int), comp);
        fim = clock(); 
        tempo = (double)(fim - inicio)/CLOCKS_PER_SEC;
        printf("%f segundos (qsort) \n", tempo);

        // fui amassado kkkk
        free(valores);
        free(copia);
    }
    