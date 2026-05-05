#include <stdio.h>    
#include <stdlib.h>   
#include <dirent.h>   
#include <string.h>   
#include "../include/comum.h"

int main(int argc, char *argv[]) {
    verificar_ajuda(argc, argv, "LS: Lista ficheiros. Uso: ./ls [diretorio]");

    char *path = (argc > 1) ? argv[1] : "."; // Se não houver argumento, usa o atual
    DIR *dir = opendir(path);
    
    if (!dir) {
        perror("Erro ao abrir");
        return 1;
    }

    struct dirent *entry;
    while ((entry = readdir(dir)) != NULL) {
        if (entry->d_name[0] == '.') continue; // Esconde ocultos
        printf("%s  ", entry->d_name);
    }
    printf("\n");
    closedir(dir);
    return 0;
}