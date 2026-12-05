q6_alan2

int desempilharOrdenado(Pilha * p1, Pilha * p2, Pilha * p3){
while(p1->topo > -1 || p2->topo > -1){
    int temp;
    Pilha *ptemp = malloc(sizeof(Pilha));
    if(!ptemp) return NULL;
    if(p2->topo == -1 || (p1->topo > -1 && p1->dados[p1->topo] < p2->dados[p2->topo])){
    temp = pop(p1);
    }
    else{
    temp = pop(p2);
    }
    push(ptemp, temp);
}
while(ptemp->topo >-1){
    push(p3, ptemp->dados[ptemp->topo]);
    pop(ptemp);
}
return 1;
}
