#include "lista.h"

PrimeiroNo* criarPrimeiroNoInit() {
    PrimeiroNo* no = (PrimeiroNo*)malloc(sizeof(PrimeiroNo));
    if (!no) return NULL;

    no->ptrPrimeiro = NULL;  // a lista começa vazia
    no->tamanho = 0;

    return no;
}

bool inserirComeco(PrimeiroNo* p, int dado) {
    Node* novo = (Node*)malloc(sizeof(Node));
    if (!novo) return false;

    novo->dado = dado;     
    /////////////////////////////
    novo->prox = p->ptrPrimeiro; ///a logica de encadeamento no inicio ta nessas duas linhas;
    /////////////////////////
    p->ptrPrimeiro = novo;      
    p->tamanho++;                 
    return true;
}

void imprimirLista(PrimeiroNo* p) {
    Node* aux = p->ptrPrimeiro;

    while (aux != NULL) {
        printf("%d\n ", aux->dado); 
        aux = aux->prox;
    }

    printf("\n");
}

bool inserirFinal(PrimeiroNo*p, int dado)
{
    Node *no, * novoFinal = (Node*)malloc(sizeof(Node));
    if(!novoFinal)return false;
    novoFinal->dado = dado;
    novoFinal->prox = NULL;
    if(p->ptrPrimeiro ==NULL)
    {
        p->ptrPrimeiro = novoFinal;
        
    }else{
        no = p->ptrPrimeiro;
        while(no->prox!=NULL)
        {
            no = no->prox;
        }
        no->prox = novoFinal;
       
        
        
                
    }
     p->tamanho++;
    return true;
}
