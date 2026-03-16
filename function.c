#include "TAD.h"


Racional criarRacional(int num, int den){
    Racional r;
    r.numerador = num;
    r.denominador = den;
    return r;
}

Racional somaRacional(Racional r1, Racional r2){
    Racional resultado;
    resultado.numerador = r1.numerador * r2.denominador + r2.denominador * r1.numerador;
    resultado.denominador = r1.denominador * r2.denominador;
    
    return resultado;
}

Racional multiplicaRacinal(Racional r1, Racional r2){
    Racional resultado;
    resultado.numerador = r1.numerador * r2.numerador;
    resultado.denominador   = r1.denominador * r2.denominador;
    
    return resultado;
}

int testeRacional(Racional r1, Racional r2){
    if(r1.numerador * r2.denominador && r1.denominador * r2.numerador){
        return 1;
    }
    
    return 0;
}

