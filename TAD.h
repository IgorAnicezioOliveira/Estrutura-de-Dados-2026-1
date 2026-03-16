#ifndef TAD_H
#define TAD_H

typedef struct 
{
    int numerador, denominador;
}Racional;

Racional criarRacional(int num, int den);
Racional somaRacional(Racional num, Racional den);
Racional multiplicaRacinal(Racional num, Racional den);
int testeRacional(Racional num, Racional den);



#endif 

