#include <stdio.h>    
#include <stdlib.h>   
#include <dirent.h>   
#include <string.h>   
#include "../include/comum.h"

int main(int argc, char *argv[]) {
    verificar_ajuda(argc, argv, "SORT: Ordena linhas de um ficheiro. Uso: ./sort [arquivo]");

    if (argc < 2) { printf("Indique um ficheiro.\n"); return 1; }

    FILE *f = fopen(argv[1], "r");
    char linhas[100][256]; // Exemplo simples: max 100 linhas
    int count = 0;

    while (fgets(linhas[count], 256, f) && count < 100) {
        count++;
    }
    fclose(f);

    // Lógica de ordenação (Bubble Sort simples)
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (strcmp(linhas[i], linhas[j]) > 0) {
                char temp[256];
                strcpy(temp, linhas[i]);
                strcpy(linhas[i], linhas[j]);
                strcpy(linhas[j], temp);
            }
        }
    }

    for (int i = 0; i < count; i++) printf("%s", linhas[i]);
    return 0;
}