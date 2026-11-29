#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main()
{
    char s[100];
    int pos;

    printf("Digite uma string: ");
    scanf("%99[^\n]", s);

    printf("Tamanho: %d\n", meuStrlen(s));

    inverte(s);
    printf("Invertida: %s\n", s);
    inverte(s);

    printf("Posicao do caractere a remover (0 a %d): ", meuStrlen(s) - 1);
    scanf("%d", &pos);
    removeChar(s, pos);
    printf("Sem o caractere: %s\n", s);

    return 0;
}

int meuStrlen(char s[])
{
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

void inverte(char s[])
{
    int ini = 0, fim = meuStrlen(s) - 1;
    char aux;

    while (ini < fim) {
        aux = s[ini];
        s[ini] = s[fim];
        s[fim] = aux;
        ini++;
        fim--;
    }
}

void removeChar(char s[], int pos)
{
    int i, tam = meuStrlen(s);

    if (pos < 0 || pos >= tam)
        return;

    for (i = pos; i < tam; i++)
        s[i] = s[i + 1];
}
