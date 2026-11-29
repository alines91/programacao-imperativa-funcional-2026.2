#include <stdio.h>

void imprimeTabuleiro(char tab[3][3]);
char verificaVencedor(char tab[3][3]);

int main()
{
    char tab[3][3];
    char jogador = 'X', vencedor = ' ';
    int i, j, lin, col, jogadas = 0;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            tab[i][j] = ' ';

    imprimeTabuleiro(tab);

    while (vencedor == ' ' && jogadas < 9) {
        printf("Jogador %c, digite linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2) {
            printf("Posicao fora do tabuleiro. Tente de novo.\n");
            continue;
        }
        if (tab[lin][col] != ' ') {
            printf("Posicao ocupada. Tente de novo.\n");
            continue;
        }

        tab[lin][col] = jogador;
        jogadas++;
        imprimeTabuleiro(tab);
        vencedor = verificaVencedor(tab);

        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    if (vencedor != ' ')
        printf("Jogador %c venceu!\n", vencedor);
    else
        printf("Empate!\n");

    return 0;
}

void imprimeTabuleiro(char tab[3][3])
{
    int i;
    printf("\n    0   1   2\n");
    for (i = 0; i < 3; i++) {
        printf("%d   %c | %c | %c\n", i, tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2)
            printf("   ---+---+---\n");
    }
    printf("\n");
}

char verificaVencedor(char tab[3][3])
{
    int i;

    for (i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return tab[i][0];
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
            return tab[0][i];
    }

    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
        return tab[0][0];
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
        return tab[0][2];

    return ' ';
}
