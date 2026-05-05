#include "../include/comum.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Implementação da função de ajuda exigida no ponto 3 do briefing
void verificar_ajuda(int argc, char *argv[], char *ajuda_txt) {
    // Se não houver argumentos, não há nada a verificar
    if (argc < 2) return;

    // O professor sugeriu usar strtok. 
    // Vamos percorrer os argumentos para ver se algum deles é o "-h"
    for (int i = 1; i < argc; i++) {
        
        // Criamos uma cópia do argumento porque o strtok modifica a string original
        char *arg_copy = strdup(argv[i]);
        char *token = strtok(arg_copy, " ");

        if (token != NULL && strcmp(token, "-h") == 0) {
            printf("\n==========================================\n");
            printf("AJUDA DO COMANDO: %s\n", argv[0]);
            printf("==========================================\n");
            printf("%s\n", ajuda_txt);
            printf("==========================================\n\n");
            
            free(arg_copy);
            exit(0); // Regra 3: "apresentar a ajuda e sair imediatamente"
        }
        free(arg_copy);
    }
}

// tratar o erro
void erro_fatal(char *mensagem) {
    perror(mensagem);
    exit(1);
}