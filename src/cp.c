#include <stdio.h>
#include <stdlib.h>
#include "../include/comum.h"

int main(int argc, char *argv[]) {
    verificar_ajuda(argc, argv, "CP: Copia um ficheiro.\nUso: cp [origem] [destino]");

    if (argc < 3) {
        fprintf(stderr, "Erro: Origem e destino necessários.\n");
        return 1;
    }

    FILE *origem = fopen(argv[1], "rb");
    if (!origem) erro_fatal("Erro ao abrir origem");

    FILE *destino = fopen(argv[2], "wb");
    if (!destino) {
        fclose(origem);
        erro_fatal("Erro ao criar destino");
    }

    char buffer[1024];
    size_t bytes;
    // Lógica de cópia bloco a bloco
    while ((bytes = fread(buffer, 1, sizeof(buffer), origem)) > 0) {
        fwrite(buffer, 1, bytes, destino);
    }

    printf("Ficheiro copiado com sucesso.\n");

    fclose(origem);
    fclose(destino);
    return 0;
}