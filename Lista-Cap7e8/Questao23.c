#include <stdio.h>
#define TARIFA 5.00

typedef struct {
    int hora, minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int permanencia(Veiculo v);

int main()
{
    Veiculo v;
    int minutos, horasCobradas;

    printf("Placa: ");
    scanf("%9s", v.placa);
    printf("Entrada (hh:mm): ");
    scanf("%d:%d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saida (hh:mm): ");
    scanf("%d:%d", &v.saida.hora, &v.saida.minuto);

    minutos = permanencia(v);

    horasCobradas = (minutos + 59) / 60;

    printf("\nVeiculo %s\n", v.placa);
    printf("Permanencia: %dh%02dmin\n", minutos / 60, minutos % 60);
    printf("Horas cobradas: %d\n", horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", horasCobradas * TARIFA);

    return 0;
}

int permanencia(Veiculo v)
{
    int ent = v.entrada.hora * 60 + v.entrada.minuto;
    int sai = v.saida.hora * 60 + v.saida.minuto;
    return sai - ent;
}
