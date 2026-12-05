#include <stdio.h>
#include <stdlib.h>

typedef struct No{
    struct No * prox;
    int valor;
}No;

int inserirNo(No *lista, int valor){
    No * novo = malloc(sizeof(No));
    if(!novo) {
        printf("Erro de alocação.");
        return NULL;
    }

    novo->valor = valor;
    if(lista==NULL){
        lista=novo;
        novo->prox=NULL;
    }
    else{
        No * temp = lista;
        while(temp->prox != NULL){
            temp = temp->prox;
        }
        temp->prox = novo;
        novo->prox = NULL;
    }
    return 1;
}

No * buscarNo(No * lista, int valor){
    No * busca = lista;
    while(busca != NULL && busca->valor != valor){
        busca = busca->prox;
    }
    if(busca->valor == valor) return busca;
    else{
        printf("Valor não encontrado.\n");
        return NULL;
    }
}

int apagarNo(No * lista, int valor){
    No * busca = lista;
    while(busca->prox != NULL && busca->prox->valor != valor){
        busca = busca->prox;
    }
    if(busca->prox->valor == valor){
        No * temp = busca->prox;
        busca->prox = temp->prox;
        free(temp);
        return 1;
    }
    else return 0;
}
