#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int lancamentos[30];
    int cont[6] = {0};
    int i;

    srand(time(NULL));

    for (i = 0; i < 30; i++)
        lancamentos[i] = rand() % 6 + 1;

    for (i = 0; i < 30; i++)
        cont[lancamentos[i] - 1]++;

    for (i = 0; i < 6; i++)
        printf("Face %d: %d vezes\n", i + 1, cont[i]);

    return 0;
}
