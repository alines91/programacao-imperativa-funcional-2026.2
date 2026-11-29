/*Questão 03. Controle de Ingressos de Cinema (Cap. 4) — Um cinema vende ingressos a R$
40,00. Pessoas com menos de 12 anos ou com mais de 60 anos pagam metade do valor. Às
quartas-feiras, todos os clientes pagam metade do valor (o desconto não é acumulativo).
Escreva um programa em C que leia a idade do cliente e o dia da semana (1 = Domingo, ..., 7
= Sábado) e exiba o valor do ingresso.*/

#include <stdio.h>

int main()
{
    float valor = 40.00;
    int idade, dia;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Escolha o número que corresponde ao dia da semana:\n");
    printf("1 - Domingo\n2 - Segunda\n3 - Terça\n4 - Quarta\n5 - Quinta\n6 - Sexta\n7 - Sábado\n");
    scanf("%d", &dia);

    if (dia < 1 || dia > 7) {
        printf("Dia inválido.\n");
    } else if (dia == 4 || idade < 12 || idade > 60) {
        printf("O ingresso custa R$ %.2f\n", valor / 2);
    } else {
        printf("O ingresso custa R$ %.2f\n", valor);
    }

    return 0;
}