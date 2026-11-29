#include <stdio.h>
#include <string.h>

int main()
{
    char convidados[5][30];
    char nome[30];
    int i, achou = 0;

    for (i = 0; i < 5; i++) {
        printf("Nome do convidado %d: ", i + 1);
        gets(convidados[i]);
    }

    printf("Nome para procurar: ");
    gets(nome);

    for (i = 0; i < 5; i++) {
        if (strcmp(convidados[i], nome) == 0) {
            printf("%s está na lista, na posição %d.\n", nome, i + 1);
            achou = 1;
            break;
        }
    }

    if (!achou)
        printf("%s não está na lista.\n", nome);

    return 0;
}