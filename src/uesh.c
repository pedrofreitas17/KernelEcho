#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    char input[256];
    char *args[10];

    while (1) {
        printf("UEsh> ");
        fgets(input, 256, stdin);
        input[strcspn(input, "\n")] = 0; // Remove o \n

        // REGRA DO PROFESSOR: Usar strtok para dividir o comando dos argumentos
        int i = 0;
        args[i] = strtok(input, " ");
        while (args[i] != NULL) {
            args[++i] = strtok(NULL, " ");
        }

        if (args[0] == NULL) continue;
        if (strcmp(args[0], "exit") == 0) break;

        // Criar processo filho para correr o comando (estilo UNIX)
        if (fork() == 0) {
            execvp(args[0], args); // Executa ./ls ou ./sort
            perror("Comando não encontrado");
            exit(1);
        } else {
            wait(NULL); // Espera o comando terminar
        }
    }
    return 0;
}