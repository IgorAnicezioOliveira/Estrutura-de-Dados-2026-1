#ifndef TAD2
#define MAX 100


typedef struct{
    int elementos[MAX];
    int qtd;
} Conjunto;

Conjunto criar();

int inserir();
int remocao();

Conjunto uniao();
Conjunto intersecao();
Conjunto diferenca();

int maior();
int menor();
int teste();
int tamanho();
int seVazio();

#endif
