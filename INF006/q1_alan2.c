#include <stdio.h>
#include <stdlib.h>

typedef struct Fila{
    int * inicio;
    int * fim;
    int * min;
    int * max;
    int cheia;
    int vazia;
}Fila;

void Inserir(Fila *fila, int valor){
    if(fila->cheia) printf("Fila cheia, não foi possível inserir\n\n");
    else{
        if(fila->vazia) fila->vazia=0;
        if(fila->fim==fila->max){
            *fila->fim=valor;
            fila->fim = fila->min;
        }
        else{
        *fila->fim=valor;
        fila->fim++;
        }
        if(fila->fim==fila->inicio){
            fila->cheia = 1;
        }
    }
}
void Remover(Fila *fila){
    if(fila->vazia) printf("Fila vazia, não há o que remover.\n\n");
    else{
        printf("Removido o número %d\n\n", *fila->inicio);
        if(fila->inicio==fila->max) fila->inicio = fila->min;
        else fila->inicio ++;
        if(fila->cheia) fila->cheia = 0;
        if(fila->inicio == fila->fim) fila->vazia = 1;
    }

}
void Imprimir(Fila *fila){
    int * cont = fila->inicio;
    if(fila->vazia) printf("Fila Vazia.\n\n");
    else if(fila->fim > fila->inicio){
        printf("Início\n");
        while(cont != fila->fim){
            printf("%d\n", *cont);
            cont++;
        }
        printf("Fim.\n");
    }
    else{
        printf("Início.\n");
        while(cont != fila->max){
            printf("%d\n", *cont);
            cont++;
        }
        if(cont == fila->max){
            printf("%d\n", *cont);
            cont = fila->min;
        }
        while(cont != fila->fim){
            printf("%d\n", *cont);
            cont++;
        }
        printf("Fim.\n");
    }
}

int main(){
    int vetor[20];
    Fila * fila = malloc(2*sizeof(Fila));
    fila[0].inicio = &vetor[0];
    fila[0].fim = &vetor[0];
    fila[0].min = &vetor[0];
    fila[0].max = &vetor[9];
    fila[0].cheia = 0;
    fila[0].vazia = 1;
    fila[1].inicio = &vetor[10];
    fila[1].fim = &vetor[10];
    fila[1].min = &vetor[10];
    fila[1].max = &vetor[19];
    fila[1].vazia = 1;
    fila[1].cheia = 0;

    int opcao;
    do{
        printf("DUAS FILAS\n\nEscolha uma opção:\n\t1-Inserir elemento na fila 1\n\t2-Inserir elemento na fila 2\n\t3-Remover elemento da fila 1\n\t4-Remover elemento da fila 2\n\t5-Imprimir fila 1 \n\t6-Imprimir fila 2\n\t0-Sair\n\n");
        scanf("%d", &opcao);
        getchar();
        switch(opcao){
            case 1:{
                printf("\nDigite um valor inteiro para inserir na fila 1:\n");
                int v1;
                scanf("%d", &v1);
                getchar();
                Inserir(&fila[0], v1);
                break;
                }
            case 2:{
                printf("\nDigite um valor inteiro para inserir na fila 2:\n");
                int v2;
                scanf("%d", &v2);
                getchar();
                Inserir(&fila[1], v2);
                break;
                }
            case 3:{
                Remover(&fila[0]);
                break;
                }
            case 4:{
                Remover(&fila[1]);
                break;
                }
            case 5:{
                Imprimir(&fila[0]);
                break;
                }
            case 6:{
                Imprimir(&fila[1]);
                break;
                }
        }
    }
    while(opcao);
}
