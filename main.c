#include <stdio.h>
#include "TAD.h"

int main() {

    Racional a = criarRacional(1,2);
    Racional b = criarRacional(3,4);

    Racional soma = somaRacional(a,b);
    Racional mult = multiplicaRacinal(a,b);

    printf("Soma: %d/%d\n", soma.numerador, soma.denominador);
    printf("Multiplicacao: %d/%d\n", mult.numerador, mult.denominador);

    if(testeRacional(a,b))
        printf("Sao iguais\n");
    else
        printf("Nao sao iguais\n");

    return 0;
}