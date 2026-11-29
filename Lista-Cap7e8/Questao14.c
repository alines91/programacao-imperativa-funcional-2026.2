#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main()
{
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra))
        printf("\"%s\" e um palindromo.\n", palavra);
    else
        printf("\"%s\" nao e um palindromo.\n", palavra);

    return 0;
}

int ehPalindromo(char s[])
{
    int ini = 0;
    int fim = strlen(s) - 1;

    while (ini < fim) {
        if (s[ini] != s[fim])
            return 0;
        ini++;
        fim--;
    }
    return 1;
}
