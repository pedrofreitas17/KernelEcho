#include <stdio.h>
#include <stdlib.h>
#include "../include/comum.h"

int main(int argc, char *argv[]) {
    verificar_ajuda(argc, argv, "HEAD: Mostra as primeiras 10 linhas de um ficheiro.\nUso: head [ficheiro]");

    if (argc < 2) {
        fprintf(stderr, "Erro: Ficheiro não especificado.\n");
        return 1;
    }

    FILE *f = fopen(argv[1], "r");
    if (!f) erro_fatal("Erro ao abrir ficheiro");

    char linha[1024];
    int contador = 0;

    // Lê e imprime até 10 linhas
    while (fgets(linha, sizeof(linha), f) != NULL && contador < 10) {
        printf("%s", linha);
        contador++;
    }

    fclose(f);
    return 0;
}