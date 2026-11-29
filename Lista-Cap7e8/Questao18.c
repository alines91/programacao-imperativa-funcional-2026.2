#include <stdio.h>
#include <string.h>

int main()
{
    char n1[30], n2[30], n3[30], aux[30];

    printf("Nome 1: ");
    scanf("%29s", n1);
    printf("Nome 2: ");
    scanf("%29s", n2);
    printf("Nome 3: ");
    scanf("%29s", n3);

    if (strcmp(n1, n2) > 0) {
        strcpy(aux, n1); strcpy(n1, n2); strcpy(n2, aux);
    }
    if (strcmp(n2, n3) > 0) {
        strcpy(aux, n2); strcpy(n2, n3); strcpy(n3, aux);
    }
    if (strcmp(n1, n2) > 0) {
        strcpy(aux, n1); strcpy(n1, n2); strcpy(n2, aux);
    }

    printf("\nEm ordem alfabetica:\n%s\n%s\n%s\n", n1, n2, n3);

    return 0;
}
