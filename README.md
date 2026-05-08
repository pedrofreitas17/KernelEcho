# Projeto: Utilitários estilo UNIX em C

Este projeto consiste na implementação de uma Shell personalizada (**UEsh**) e de vários utilitários de sistema, desenvolvidos em Linguagem C para o sistema operativo Linux.

## 📁 Estrutura do Projeto
- `bin/`: Executáveis gerados após a compilação.
- `include/`: Ficheiros de cabeçalho (`.h`).
- `src/`: Código-fonte dos comandos e biblioteca comum.

## 🛠️ Comandos Implementados
- **LS**: Listagem de diretórios.
- **RM**: Remoção de ficheiros.
- **CP**: Cópia de ficheiros.
- **MV**: Movimentação/Renomeação.
- **KILL**: Terminação de processos via PID.
- **HEAD/TAIL**: Visualização das primeiras/últimas linhas de ficheiros.
- **SORT**: Ordenação de linhas.

## ⚙️ Como Compilar
Para compilar os utilitários, utilize o GCC ligando a biblioteca comum:
```bash
gcc src/ls.c src/comum.c -Iinclude -o bin/ls
# (Repetir iggual para os outros comandos)

## Como utilzar:
- **./bin/{Comando que quer utilizar}**
