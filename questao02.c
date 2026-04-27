#include <stdio.h>

int main(){

    int i=5, *p;
    p = &i;
    // inteiros possuem 2 bytes, ou seja, 16 bits, ou seja, 4 dígitos hexadecimais
    // i ocupa 4094
    // p aponta para 4094
    // p+1 aponta para 4098, ou seja, o próximo inteiro
    // *p+2 é o valor apontado por p, ou seja, 5, mais 2, ou seja, 7
    // **&p é uma redundancia, corresponde ao valor apontado por p, ou seja, 5  
    // 3**p é 3 vezes o valor apontado por p, ou seja, 15 
    // **&p+4 é o valor apontado por p, ou seja, 5, mais 4, ou seja, 9 

    //printf("%p %p %d %d %d %d\n", p, p+1, *p+2, **&p, 3**p, **&p+4);

    printf("p:      %p\n", p);
    printf("p+1:    %p\n", p+1);
    printf("*p+2:   %d\n", *p+2);
    printf("**&p:   %d\n", **&p);
    printf("3**p:   %d\n", 3**p);
    printf("**&p+4: %d\n", **&p+4);

}
