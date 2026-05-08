#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "../include/comum.h"

int main(int argc, char *argv[]) {
    verificar_ajuda(argc, argv, "RM: Remove um ficheiro.\nUso: rm [ficheiro]");

    if (argc < 2) {
        fprintf(stderr, "Erro: Nome do ficheiro não fornecido.\n");
        return 1;
    }

    // unlink remove o link do nome para o ficheiro no disco
    if (unlink(argv[1]) == 0) {
        printf("Ficheiro '%s' removido com sucesso.\n", argv[1]);
    } else {
        erro_fatal("Erro ao remover ficheiro");
    }

    return 0;
}