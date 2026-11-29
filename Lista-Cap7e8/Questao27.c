#include <stdio.h>

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main()
{
    Registro r[3];
    int i, t;

    for (i = 0; i < 3; i++) {
        printf("\nRegistro %d - tipo (0 = inteiro, 1 = real, 2 = caractere): ", i + 1);
        scanf("%d", &t);
        r[i].tipo = t;

        printf("Valor: ");
        switch (r[i].tipo) {
            case INTEIRO:   scanf("%d", &r[i].valor.i);  break;
            case REAL:      scanf("%f", &r[i].valor.f);  break;
            case CARACTERE: scanf(" %c", &r[i].valor.c); break;
        }
    }

    printf("\n");
    for (i = 0; i < 3; i++) {
        printf("Registro %d: ", i + 1);
        switch (r[i].tipo) {
            case INTEIRO:   printf("inteiro %d\n", r[i].valor.i);   break;
            case REAL:      printf("real %.2f\n", r[i].valor.f);    break;
            case CARACTERE: printf("caractere '%c'\n", r[i].valor.c); break;
        }
    }

    /* sizeof(Valor) é 4: numa union todos os campos ocupam o MESMO
       espaço de memória, e só um é usado por vez. Por isso o tamanho
       é o do maior campo, e não a soma deles. Aqui int e float têm
       4 bytes e char tem 1, então a union ocupa 4 bytes.
       (Uma struct com os mesmos campos ocuparia 4 + 4 + 1 e mais
       alguns bytes de alinhamento.) */
    printf("\nsizeof(Valor) = %d bytes\n", (int) sizeof(Valor));

    return 0;
}
