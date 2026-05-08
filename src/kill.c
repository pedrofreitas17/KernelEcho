#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include "../include/comum.h"

int main(int argc, char *argv[]) {
    verificar_ajuda(argc, argv, "KILL: Termina um processo pelo seu PID.\nUso: kill [PID]");

    if (argc < 2) {
        fprintf(stderr, "Erro: PID não fornecido.\n");
        return 1;
    }

    // atoi converte a string do argumento para inteiro
    int pid = atoi(argv[1]);

    if (kill(pid, SIGKILL) == 0) {
        printf("Sinal enviado com sucesso ao processo %d.\n", pid);
    } else {
        erro_fatal("Erro ao enviar sinal");
    }

    return 0;
}