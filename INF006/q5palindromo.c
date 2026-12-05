#include <stdlib.h>
#include <stdio.h>
#define SUCESSO 1
#define ERRO 0

typedef struct Pilha{
    int dados[100];
    int topo;
}Pilha;

int verificaPalindromo(char palavra[], Pilha * p){
    int i;
    for(i=0; palavra[i]!='\0'; i++){
        p->dados[i] = palavra[i];
    }
    p->topo=i-1;
    int meio = i/2;
    int impar=0;
    if(i%2) impar=1;

    for(i=0; i<meio; i++){
        if(palavra[i] == p->dados[p->topo]){
            p->topo --;
        }
    }

    if(impar && p->topo==meio) return SUCESSO;
    else if(!impar && p->topo==meio-1) return SUCESSO;
    else return ERRO;
}
