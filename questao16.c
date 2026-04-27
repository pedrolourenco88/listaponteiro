//Suponha que as seguintes declarações tenham sido realizadas:
#include <stdio.h>
int main(){
    float aloha[10], coisas[10][5], *pf, value = 2.2;
    int i=3;
// indentifque os comandos válidos 
    aloha[2] = value; // valido, atribui o valor 2.2 ao elemento de índice 2 do array aloha
    scanf("%f", &aloha);// inválido, &aloha retorna o endereço do array inteiro, enquanto %f espera um ponteiro para um float simples. 
    aloha = "value";// inválido, tentando atriuir uma string a um array do tipo float 
    printf("%f", aloha);// inválido, 
    coisas[4][4] = aloha[3]; // válido, atribui o valor do elemento de índice 3 do array aloha ao elemento de índice [4][4] da matriz coisas
    coisas[5] = aloha; // inválido, coisas[5] é um array de 5 floats, enquanto aloha é um array de 10 floats. 
    pf = value; // inválido, pf é um ponteiro para float, não um float. 
    pf = aloha; // válido, pf é um ponteiro para float e aloha é um array de float. 

}