
#include <stdio.h>
int main(){
  int vet[] = {4, 9, 13};
  int i;
  for(i=0;i<3;i++){
    printf("%d ", *(vet+i)); // imprime os valores do vetor usando aritmetica de ponteiros
  }                          //poderia ser reescrito como vet[i];
}

/*
#include <stdio.h>
int main(){
  int vet[] = {4, 9, 13};
  int i;
  for(i=0;i<3;i++){
    printf("%X ",vet+i); imprime os enderecos da memoria
  } 
    
*/