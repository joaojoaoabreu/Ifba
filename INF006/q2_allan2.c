#include <stdio.h>
#include <stdlib.h>

typedef struct No{
    struct No * prox;
    struct No * ant;
    int valor;
}No;

void inserirOrdenado(No *lista, int valor){
    No * novo = malloc(sizeof(No));
    novo->valor = valor;
    No * temp = lista;
    while(temp->prox != NULL && valor < temp->prox->valor){
        temp = temp->prox;
    }
    novo->prox = temp->prox;
    temp->prox = novo;
    novo->ant = temp;
    novo->prox->ant = novo;
}

No * buscarValor(No *lista, int valor){
    No * busca = lista;
    while(busca->prox != lista && busca->valor != valor){
        busca = busca->prox;
    }
    if(busca->valor == valor) return busca;
    else{
        printf("Elemento não existe.\n");
        return NULL;
    }
}
