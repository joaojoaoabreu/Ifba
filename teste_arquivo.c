#include <stdio.h>

int main(){
    FILE *texto = fopen("teste.txt", "w");
    if(!texto) printf("Erro na criação do arquivo.\n");
    puts("Digite o que você quer inserir na primeira linha do arquivo:\n");
    char linha1[140];
    fgets(linha1, 139, stdin);
    fprintf(texto, "%s\n", linha1);

    fclose(texto);
    puts("Linha salva com sucesso!");
    return 0;
}
