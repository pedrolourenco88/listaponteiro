/*
Seja  x  um  vetor  de  4  elementos,  declarado  da  forma  TIPO  x[4].  Suponha  que  depois  da
declaração,  x  esteja  armazenado  no  endereço  de  memória  4092  (ou  seja,  o  endereço  de  x[0]).
Suponha  também  que  na  máquina  seja  usada  uma  variável  do  tipo  char  ocupa  1  byte,  do  tipo
int  ocupa  2  bytes,  do  tipo  float  ocupa  4  bytes  e  do  tipo  double  ocupa  8  bytes.  Quais  serão  os
valores de x+1, x+2 e x+3 se:
◦ x for declarado como char?
◦ x for declarado como int?
◦ x for declarado como float?
◦ x for declarado como double?
Implemente  um  programa  de  computador  para  testar  estas  suposições  e  compare  as  respostas
oferecidas pelo programa com as respostas que você idealizou.
*/

#include <stdio.h>

int main() {
    char   xc[4];
    int    xi[4];
    float  xf[4];
    double xd[4];

    // char (esperado incremento de 1 em 1)
    printf("char:   x=%p, x+1=%p, x+2=%p, x+3=%p\n", (void*)xc, (void*)(xc+1), (void*)(xc+2), (void*)(xc+3));
    // int (incremento depende da arquitetura, enunciado diz 2)
    printf("int:    x=%p, x+1=%p, x+2=%p, x+3=%p\n", (void*)xi, (void*)(xi+1), (void*)(xi+2), (void*)(xi+3));
    // float (esperado incremento de 4 em 4)
    printf("float:  x=%p, x+1=%p, x+2=%p, x+3=%p\n", (void*)xf, (void*)(xf+1), (void*)(xf+2), (void*)(xf+3));
    // double (esperado incremento de 8 em 8)
    printf("double: x=%p, x+1=%p, x+2=%p, x+3=%p\n", (void*)xd, (void*)(xd+1), (void*)(xd+2), (void*)(xd+3));

    return 0;
}