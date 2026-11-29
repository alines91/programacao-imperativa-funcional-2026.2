#include <stdio.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main()
{
    Usuario u;
    int n;

    printf("Nome: ");
    scanf(" %[^\n]", u.nome);
    printf("Nível (1 = Visitante, 2 = Usuário, 3 = Administrador): ");
    scanf("%d", &n);
    u.nivel = n;

    printf("%s: ", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuários\n");
            break;
        default:
            printf("nível inválido\n");
    }

    return 0;
}