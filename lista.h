#ifndef LISTA_H
#define LISTA_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct node {
    int dado;            
    struct node* prox;
} Node;


typedef struct {
    Node* ptrPrimeiro;
    int tamanho;
} PrimeiroNo;

// funções
PrimeiroNo* criarPrimeiroNoInit();
bool inserirComeco(PrimeiroNo* p, int dado);
bool inserirFinal(PrimeiroNo*P, int dado);
void imprimirLista(PrimeiroNo* p);

#endif
