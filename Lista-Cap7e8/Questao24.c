#include <stdio.h>
#define N 5

typedef struct {
    char alimento[30];
    float peso;
    int calorias;
} Dieta;

int main()
{
    Dieta d[N];
    int i, total = 0, maisCalorico = 0;

    for (i = 0; i < N; i++) {
        printf("\nAlimento %d: ", i + 1);
        scanf(" %29[^\n]", d[i].alimento);
        printf("Peso da porcao (g): ");
        scanf("%f", &d[i].peso);
        printf("Calorias: ");
        scanf("%d", &d[i].calorias);

        total += d[i].calorias;
        if (d[i].calorias > d[maisCalorico].calorias)
            maisCalorico = i;
    }

    printf("\n%-20s %10s %10s\n", "Alimento", "Peso (g)", "Calorias");
    for (i = 0; i < N; i++)
        printf("%-20s %10.1f %10d\n", d[i].alimento, d[i].peso, d[i].calorias);

    printf("\nTotal de calorias: %d kcal\n", total);
    printf("Mais calorico: %s (%d kcal)\n",
           d[maisCalorico].alimento, d[maisCalorico].calorias);

    return 0;
}
