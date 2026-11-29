#include <stdio.h>
#define TAM 10

int main()
{
    float temp[TAM];
    float soma = 0, media, maior;
    int i, posMaior = 0, acima = 0;

    for (i = 0; i < TAM; i++) {
        printf("Temperatura máxima do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];
    }

    media = soma / TAM;

    maior = temp[0];
    for (i = 1; i < TAM; i++) {
        if (temp[i] > maior) {
            maior = temp[i];
            posMaior = i;
        }
    }

    for (i = 0; i < TAM; i++) {
        if (temp[i] > media)
            acima++;
    }

    printf("\nTemperatura média: %.2f\n", media);
    printf("Maior temperatura: %.2f (dia %d, índice %d)\n", maior, posMaior + 1, posMaior);
    printf("Dias acima da média: %d\n", acima);

    return 0;
}