#include <stdio.h>
#include <dirent.h>
#include <string.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <time.h>

int main() {
    DIR *dir;
    struct dirent *entry;
    struct stat file_stat;
    char time_str[20];
    int total_files = 0;

    dir = opendir(".");
    if (dir == NULL) { 
        perror("Erro ao abrir diretório");
        return 1;
    }

    printf("%-20s\t%-10s\t%-20s\t%s\n", "Nome", "Tamanho", "Modificação", "Tipo");
    printf("--------------------\t----------\t--------------------\t----\n");

    while ((entry = readdir(dir)) != NULL) {

        if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0) {
            continue;
        }

        if (stat(entry->d_name, &file_stat) == 0) {
            strftime(time_str, sizeof(time_str), "%Y-%m-%d %H:%M", localtime(&file_stat.st_mtime));

            printf("%-20s\t", entry->d_name);
            printf("%-10ld\t", (long)file_stat.st_size);
            printf("%-20s\t", time_str);

            if (S_ISDIR(file_stat.st_mode)) {
                printf("Diretório\n");
            } else if (S_ISREG(file_stat.st_mode)) {
                printf("Arquivo\n");
            } else if (S_ISLNK(file_stath.st_mode)) {
                printf("Link\n");
            } else {
                printf("Outro\n");
            }
            total_files++;
        }
    }

    printf("\nTotal de itens listados: %d\n", total_files);
    closedir(dir);
    return 0;
}