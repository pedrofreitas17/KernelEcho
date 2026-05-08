#include <stdio.h>
#include <stdlib.h>
#include "../include/comum.h"

int main(int argc, char *argv[]) {
    verificar_ajuda(argc, argv, "TAIL: Mostra as últimas 10 linhas de um ficheiro.\nUso: tail [ficheiro]");

    if (argc < 2) {
        fprintf(stderr, "Erro: Ficheiro não especificado.\n");
        return 1;
    }

    FILE *f = fopen(argv[1], "r");
    if (!f) erro_fatal("Erro ao abrir ficheiro");

    // vai contar o total de linhas do ficheiro
    int total_linhas = 0;
    char ch;
    while ((ch = fgetc(f)) != EOF) {
        if (ch == '\n') total_linhas++;
    }

    // Volta ao início e vai calcular onde começar a imprimir
    rewind(f);
    int alvo = total_linhas - 10;
    if (alvo < 0) alvo = 0;

    int atual = 0;
    char linha[1024];
    
    // Salta as linhas iniciais e imprimi o resto
    while (fgets(linha, sizeof(linha), f) != NULL) {
        if (atual >= alvo) {
            printf("%s", linha);
        }
        atual++;
    }

    fclose(f);
    return 0;
}