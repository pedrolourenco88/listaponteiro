#include <stdio.h>

int main(){
    
    int i=3,j=5;
    int *p, *q;
    p = &i;
    q = &j;

    printf("p == &i: %d\n", p == &i); // resuta em 1
    printf("*p - *q: %d\n", *p - *q); // resulta em -2
    printf("**&p: %d\n", **&p);       // resulta em 3
    printf("3 - *p/(*q) + 7: %d\n", 3 - *p/(*q) + 7); // resulta em 10

    return 0;
}

