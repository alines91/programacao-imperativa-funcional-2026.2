#include <stdio.h>

enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez };

void imprimeNome(enum Mes m);

int main()
{
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int n;
    enum Mes m;

    printf("Numero do mes (1 a 12): ");
    scanf("%d", &n);
    printf("Mes %d: ", n);
    imprimeNome(n);
    printf("\n");

    printf("\nDias de cada mes:\n");
    for (m = Jan; m <= Dez; m++) {
        imprimeNome(m);
        printf(": %d dias\n", dmes[m - 1]);
    }

    return 0;
}

void imprimeNome(enum Mes m)
{
    switch (m) {
        case Jan: printf("Janeiro");   break;
        case Fev: printf("Fevereiro"); break;
        case Mar: printf("Marco");     break;
        case Abr: printf("Abril");     break;
        case Mai: printf("Maio");      break;
        case Jun: printf("Junho");     break;
        case Jul: printf("Julho");     break;
        case Ago: printf("Agosto");    break;
        case Set: printf("Setembro");  break;
        case Out: printf("Outubro");   break;
        case Nov: printf("Novembro");  break;
        case Dez: printf("Dezembro");  break;
        default:  printf("Mes invalido");
    }
}
