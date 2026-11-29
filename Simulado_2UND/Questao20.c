#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main()
{
    Horario inicio, fim;
    int total;

    printf("Horário de início (hh:mm): ");
    scanf("%d:%d", &inicio.hora, &inicio.minuto);
    printf("Horário de fim (hh:mm): ");
    scanf("%d:%d", &fim.hora, &fim.minuto);

    total = duracao(inicio, fim);

    printf("Duração: %d minutos\n", total);
    printf("Duração: %dh%02dmin\n", total / 60, total % 60);

    return 0;
}

int duracao(Horario ini, Horario fim)
{
    return (fim.hora * 60 + fim.minuto) - (ini.hora * 60 + ini.minuto);
}