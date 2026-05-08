#include <stdio.h>
#include <stdlib.h>
#include "../include/comum.h"

int main(int argc, char *argv[]) {
    verificar_ajuda(argc, argv, "MV: Move ou renomeia um ficheiro.\nUso: mv [origem] [destino]");

    if (argc < 3) {
        fprintf(stderr, "Erro: Origem e destino necessários.\n");
        return 1;
    }

    if (rename(argv[1], argv[2]) == 0) {
        printf("'%s' movido para '%s'\n", argv[1], argv[2]);
    } else {
        erro_fatal("Erro ao mover/renomear");
    }

    return 0;
}